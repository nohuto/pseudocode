/*
 * XREFs of sub_18008306C @ 0x18008306C
 * Callers:
 *     sub_180098EA4 @ 0x180098EA4 (sub_180098EA4.c)
 * Callees:
 *     sub_180013D58 @ 0x180013D58 (sub_180013D58.c)
 *     sub_18001F224 @ 0x18001F224 (sub_18001F224.c)
 *     sub_18004682C @ 0x18004682C (sub_18004682C.c)
 *     sub_180082EF4 @ 0x180082EF4 (sub_180082EF4.c)
 *     sub_180083294 @ 0x180083294 (sub_180083294.c)
 *     sub_1800832F4 @ 0x1800832F4 (sub_1800832F4.c)
 *     sub_180083370 @ 0x180083370 (sub_180083370.c)
 *     sub_1800839B4 @ 0x1800839B4 (sub_1800839B4.c)
 *     sub_180083A78 @ 0x180083A78 (sub_180083A78.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memcmp @ 0x180153C7B (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18008306C(IID *ObjectCLSID, const WCHAR *a2, __int128 *a3, int a4, unsigned int a5, __int64 a6)
{
  unsigned int v7; // ebx
  int v8; // r15d
  int v11; // r14d
  __int128 v12; // xmm1
  BOOL v13; // edi
  _QWORD *v14; // rdi
  unsigned int v15; // eax
  int v16; // r9d
  __int64 v17; // r11
  __int64 *v18; // rbx
  int v19; // eax
  __int64 v20; // rcx
  int v21; // ebx
  __int64 v23; // r15
  size_t Size; // [rsp+28h] [rbp-A1h]
  unsigned int v25; // [rsp+30h] [rbp-99h] BYREF
  __int64 v26; // [rsp+38h] [rbp-91h]
  ULONGLONG pullFlags; // [rsp+40h] [rbp-89h] BYREF
  _OWORD Buf1[2]; // [rsp+48h] [rbp-81h] BYREF
  int v29[20]; // [rsp+70h] [rbp-59h] BYREF

  v7 = 0;
  v26 = a6;
  v25 = 0;
  v8 = a4;
  LODWORD(pullFlags) = a4;
  v11 = 0;
  AcquireSRWLockShared(&stru_1807034A0);
  v12 = *a3;
  Buf1[0] = *ObjectCLSID;
  Buf1[1] = v12;
  v13 = 1;
  if ( (unsigned int)sub_180083294() )
  {
    v14 = qword_180702660;
    if ( *((_QWORD *)qword_180702660 + 2) )
    {
      if ( *(_QWORD *)qword_180702660 )
      {
        v15 = (*(__int64 (__fastcall **)(_OWORD *, __int64, _QWORD))qword_180702660)(
                Buf1,
                32LL,
                *((unsigned int *)qword_180702660 + 3));
        v17 = v14[2];
      }
      else
      {
        v15 = (unsigned int)sub_18004682C((__int64)Buf1, 0x20uLL) % *((_DWORD *)v14 + 3);
      }
      v18 = *(__int64 **)(v17 + 8LL * v15);
      if ( v18 )
      {
        v23 = *((unsigned int *)v14 + 8);
        do
        {
          if ( *((_DWORD *)v18 + 2) == 32 && !memcmp(Buf1, (char *)v18 + v23, 0x20uLL) )
            break;
          v18 = (__int64 *)*v18;
        }
        while ( v18 );
        v8 = pullFlags;
      }
      LODWORD(Size) = 4;
      v19 = sub_1800832F4((int)v14, (int)v18, 0, v16, &v25, Size);
      v7 = v25;
      v13 = 1;
      if ( v19 >= 0 )
        v11 = 1;
    }
    else
    {
      v13 = 1;
    }
  }
  ReleaseSRWLockShared(&stru_1807034A0);
  if ( !v11 )
  {
    if ( (unsigned int)sub_180083A78(v20, a2) )
      goto LABEL_28;
    if ( (unsigned __int8)sub_1800839B4() && !sub_180013D58((__int64)a2) )
      v13 = sub_18001F224(a2);
    v21 = ApphelpCheckShellObject(ObjectCLSID, 1, &pullFlags);
    if ( !v21 )
      goto LABEL_28;
    if ( (int)api_ms_win_shlwapi_ie_l1_1_0_24(a3, v29, 39LL) >= 0 )
      v21 = sub_180083370((int)a2, (int)v29, v8, (a5 >> 1) & 1);
    if ( v21 )
      v7 = v13 + 1;
    else
LABEL_28:
      v7 = 0;
    sub_180082EF4(ObjectCLSID, a3, v7);
  }
  return v7;
}
