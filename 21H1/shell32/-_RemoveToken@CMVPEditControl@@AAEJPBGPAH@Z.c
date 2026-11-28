/*
 * XREFs of ?_RemoveToken@CMVPEditControl@@AAEJPBGPAH@Z @ 0x69B3DCE5
 * Callers:
 *     ?OnItemUnSelected@CMVPEditControl@@UAGJPBG@Z @ 0x69B3A0B0 (-OnItemUnSelected@CMVPEditControl@@UAGJPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?CopyFrom@MVPTOKENDATA@@QAEJPBU1@@Z @ 0x69B390AE (-CopyFrom@MVPTOKENDATA@@QAEJPBU1@@Z.c)
 *     ?Release@CMVPToken@@UAGKXZ @ 0x69B3A770 (-Release@CMVPToken@@UAGKXZ.c)
 *     ?_ReplaceSel@CMVPEditControl@@AAEXPBGH@Z @ 0x69B3DE7D (-_ReplaceSel@CMVPEditControl@@AAEXPBGH@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AAEXPBU_charrange@@@Z @ 0x69B3E32E (-_SetSelEx@CMVPEditControl@@AAEXPBU_charrange@@@Z.c)
 */

int __thiscall CMVPEditControl::_RemoveToken(CMVPEditControl *this, const unsigned __int16 *a2, int *a3)
{
  int v4; // ebx
  int v5; // eax
  int v6; // ecx
  signed int v7; // edx
  signed int v8; // eax
  int v9; // ecx
  LONG v10; // eax
  size_t v12; // [esp-4h] [ebp-84h]
  PCWSTR psz2[5]; // [esp+Ch] [ebp-74h] BYREF
  signed int v14; // [esp+20h] [ebp-60h]
  int *v15; // [esp+24h] [ebp-5Ch]
  PCWSTR psz1; // [esp+28h] [ebp-58h]
  int v17; // [esp+2Ch] [ebp-54h]
  unsigned int v18; // [esp+30h] [ebp-50h]
  char v19; // [esp+37h] [ebp-49h]
  int v20; // [esp+38h] [ebp-48h] BYREF
  LONG v21; // [esp+3Ch] [ebp-44h]
  void *v22; // [esp+50h] [ebp-30h]
  CMVPToken *v23; // [esp+70h] [ebp-10h] BYREF
  struct _charrange v24; // [esp+74h] [ebp-Ch] BYREF

  v17 = 0;
  psz1 = a2;
  v4 = 1;
  v15 = a3;
  v19 = *((_BYTE *)this + 468);
  *((_BYTE *)this + 468) = v19 | 2;
  v5 = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 59) + 16))(
         *(_DWORD *)(**((_DWORD **)this + 59) + 16),
         *((_DWORD *)this + 59));
  v6 = v17;
  v7 = v5;
  v8 = 0;
  v14 = v7;
  v18 = 0;
  while ( v4 >= 0 )
  {
    if ( v8 < v7 )
    {
      LODWORD(v12) = 56;
      memset(&v20, 0, v12);
      v9 = *((_DWORD *)this + 59);
      v20 = 56;
      v4 = (*(int (__thiscall **)(_DWORD, int, unsigned int, int *, int))(*(_DWORD *)v9 + 24))(
             *(_DWORD *)(*(_DWORD *)v9 + 24),
             v9,
             v18,
             &v20,
             1);
      if ( v4 >= 0 )
      {
        v4 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, CMVPToken **))v22)(
               **(_DWORD **)v22,
               v22,
               &_GUID_0437398f_f6d6_4749_b798_9a0838eb72c3,
               &v23);
        if ( v4 >= 0 )
        {
          v4 = MVPTOKENDATA::CopyFrom((MVPTOKENDATA *)psz2, (CMVPToken *)((char *)v23 + 12));
          if ( v4 >= 0 )
          {
            if ( !StrCmpIW(psz1, psz2[0]) )
            {
              v10 = v21;
              if ( v15 )
                *v15 = v21;
              v24.cpMin = v10;
              v24.cpMax = v10 + 1;
              CMVPEditControl::_SetSelEx(this, &v24);
              CMVPEditControl::_ReplaceSel(this, &pszSubIdList, 1);
              v17 = 1;
              v4 = 0;
            }
            CoTaskMemFree((LPVOID)psz2[0]);
            CoTaskMemFree((LPVOID)psz2[1]);
          }
          CMVPToken::Release(v23);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v22 + 8))(*(_DWORD *)(*(_DWORD *)v22 + 8), v22);
      }
      v6 = v17;
      v8 = v18 + 1;
      v7 = v14;
      ++v18;
      if ( !v17 )
        continue;
    }
    if ( v4 >= 0 )
      v4 = v6 == 0;
    break;
  }
  *((_BYTE *)this + 468) ^= (v19 ^ *((_BYTE *)this + 468)) & 2;
  return v4;
}
