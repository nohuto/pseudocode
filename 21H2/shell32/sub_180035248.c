/*
 * XREFs of sub_180035248 @ 0x180035248
 * Callers:
 *     sub_180034DA8 @ 0x180034DA8 (sub_180034DA8.c)
 *     sub_180034E80 @ 0x180034E80 (sub_180034E80.c)
 *     sub_180035020 @ 0x180035020 (sub_180035020.c)
 *     sub_1800351D0 @ 0x1800351D0 (sub_1800351D0.c)
 * Callees:
 *     sub_1800353AC @ 0x1800353AC (sub_1800353AC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180035248(DWORD dwTlsIndex, int *a2, volatile signed __int32 **a3)
{
  int v6; // ebp
  int v7; // edi
  LPVOID Value; // rax
  __int64 v10; // rax
  volatile signed __int32 *v11; // rbx
  APTTYPE pAptType; // [rsp+20h] [rbp-48h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+24h] [rbp-44h] BYREF

  *a3 = 0LL;
  v6 = 1;
  v7 = -2147467259;
  if ( a2 )
  {
    *a2 = 0;
    if ( CoGetApartmentType(&pAptType, &pAptQualifier) >= 0 && (pAptType == APTTYPE_MAINSTA || pAptType == APTTYPE_STA) )
      goto LABEL_3;
    v6 = 0;
  }
  if ( !v6 )
    return (unsigned int)v7;
LABEL_3:
  Value = TlsGetValue(dwTlsIndex);
  if ( !Value )
  {
    v10 = sub_180114470(48LL, &unk_180704D38);
    v11 = (volatile signed __int32 *)v10;
    if ( v10 )
    {
      *(_DWORD *)(v10 + 24) = 0;
      *(_QWORD *)(v10 + 32) = 0LL;
      *(_DWORD *)(v10 + 40) = 0;
      *(_QWORD *)(v10 + 16) = 0LL;
      *(_QWORD *)v10 = &off_1805D5080;
      *(_DWORD *)(v10 + 8) = 1;
    }
    else
    {
      v11 = 0LL;
    }
    if ( v11 )
    {
      v7 = sub_1800353AC(v11, dwTlsIndex);
      if ( v7 >= 0 )
      {
        TlsSetValue(dwTlsIndex, (LPVOID)v11);
        *a3 = v11;
        _InterlockedIncrement(v11 + 2);
        v7 = 1;
      }
      if ( _InterlockedExchangeAdd(v11 + 2, 0xFFFFFFFF) == 1 )
        sub_18011498C((LPVOID)v11);
    }
    else
    {
      v7 = -2147024882;
    }
LABEL_20:
    if ( v7 < 0 )
      return (unsigned int)v7;
    goto LABEL_6;
  }
  if ( !*((_DWORD *)Value + 10) )
  {
    if ( !a2 )
      return (unsigned int)v7;
    *a2 = 0;
    v6 = 0;
    goto LABEL_20;
  }
  v7 = 0;
  *a3 = (volatile signed __int32 *)Value;
  _InterlockedAdd((volatile signed __int32 *)Value + 2, 1u);
LABEL_6:
  if ( a2 )
    *a2 = v6;
  return (unsigned int)v7;
}
