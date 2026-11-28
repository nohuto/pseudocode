/*
 * XREFs of sub_1805248D8 @ 0x1805248D8
 * Callers:
 *     sub_180529C78 @ 0x180529C78 (sub_180529C78.c)
 *     sub_18052A3B0 @ 0x18052A3B0 (sub_18052A3B0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180524814 @ 0x180524814 (sub_180524814.c)
 *     sub_180528868 @ 0x180528868 (sub_180528868.c)
 *     sub_180528C54 @ 0x180528C54 (sub_180528C54.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1805248D8(__int64 a1, __int64 a2, __int64 a3, __int64 a4, HKEY hKey, __int64 a6)
{
  int v10; // ebx
  signed int v11; // eax
  __int64 v12; // rdx
  HKEY v13; // rcx
  __int64 v15; // [rsp+40h] [rbp-10h] BYREF
  __int64 v16; // [rsp+48h] [rbp-8h] BYREF

  v15 = 0LL;
  v10 = CMruLongList_CreateInstance(0LL, &unk_180673710, &v15);
  if ( v10 >= 0 )
  {
    hKey = 0LL;
    if ( a2 )
      v11 = sub_180528868(a2, a3, a4, 131103, (__int64)&hKey);
    else
      v11 = sub_180524814(a3, a4, 131103LL, &hKey);
    v10 = v11;
    if ( v11 >= 0 )
    {
      v16 = 0LL;
      v10 = sub_180528C54(a1, v12, &v16);
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, HKEY, _QWORD, __int64))(*(_QWORD *)v15 + 80LL))(
                v15,
                200LL,
                0LL,
                hKey,
                0LL,
                v16);
        if ( v10 >= 0 )
          v10 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64))v15)(v15, &stru_180672D60, a6);
      }
      if ( v16 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    v13 = hKey;
    hKey = 0LL;
    if ( v13 )
      RegCloseKey(v13);
  }
  if ( v15 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  return (unsigned int)v10;
}
