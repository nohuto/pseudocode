/*
 * XREFs of ?_GetStorageHardReserveSize@CLowDiskSpaceUI@@AAEJPA_K@Z @ 0x6995B1F8
 * Callers:
 *     ?_StateFromFreeSpace@CLowDiskSpaceUI@@AAE?AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z @ 0x6995A667 (-_StateFromFreeSpace@CLowDiskSpaceUI@@AAE-AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z.c)
 *     ?_ExecuteOptinState@CLowDiskSpaceUI@@AAEJT_ULARGE_INTEGER@@0@Z @ 0x69A7C936 (-_ExecuteOptinState@CLowDiskSpaceUI@@AAEJT_ULARGE_INTEGER@@0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CLowDiskSpaceUI::_GetStorageHardReserveSize(CLowDiskSpaceUI *this, unsigned __int64 *a2)
{
  void *v2; // eax
  int NextStorageType; // esi
  unsigned int v5; // [esp+0h] [ebp-24h]
  const char *v6; // [esp+4h] [ebp-20h]
  int v7; // [esp+8h] [ebp-1Ch]
  int v8; // [esp+Ch] [ebp-18h] BYREF
  int v9; // [esp+10h] [ebp-14h] BYREF
  _DWORD v10[3]; // [esp+14h] [ebp-10h] BYREF

  v9 = 0;
  v2 = (void *)OpenStorageTypeSearch(&v9);
  NextStorageType = (int)v2;
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\lowdisk.cpp", v2, v5, v6, v7);
  }
  else
  {
    v10[0] = 0;
    v10[1] = 0;
    v8 = 0;
    NextStorageType = SelectStorageVolumeEx(v9, 0, 0, 0, 0, 0, v10, v10);
    if ( NextStorageType >= 0 )
      NextStorageType = FindNextStorageTypeEx(v9, 30, &pszSubIdList, &v8, a2, v10);
    if ( v9 )
      CloseFindStorageSearch(&v9);
  }
  return NextStorageType;
}
