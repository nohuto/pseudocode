/*
 * XREFs of sub_1800077D8 @ 0x1800077D8
 * Callers:
 *     sub_1800075D0 @ 0x1800075D0 (sub_1800075D0.c)
 *     sub_1804DAAA0 @ 0x1804DAAA0 (sub_1804DAAA0.c)
 *     sub_1804DB7F8 @ 0x1804DB7F8 (sub_1804DB7F8.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800077D8(__int64 a1)
{
  HRESULT v2; // ebx
  LPVOID v3; // r11
  void *v5; // [rsp+30h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-28h] BYREF
  __int64 v7; // [rsp+40h] [rbp-20h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &unk_180649E60);
  v2 = CoCreateInstance(&rclsid, 0LL, 3u, &stru_1806174A0, &ppv);
  if ( v2 >= 0 )
  {
    v2 = CShellItemArrayAsCollection_CreateInstance(0LL, &stru_18061F018, &v7);
    if ( v2 >= 0 )
    {
      if ( SHGetKnownFolderItem_0(&stru_180617490, KF_FLAG_DEFAULT, 0LL, &riid, &v5) >= 0 )
      {
        (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v7 + 40LL))(v7, v5);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
      }
      if ( !*(_BYTE *)(a1 + 480) )
      {
        if ( !(unsigned int)SHCORE_190(&unk_1806255B0)
          && SHGetKnownFolderItem_0(&stru_180617480, KF_FLAG_DEFAULT, 0LL, &riid, &v5) >= 0 )
        {
          (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v7 + 40LL))(v7, v5);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
        }
        if ( (*(_DWORD *)(a1 + 88) & 0x100) != 0
          && SHGetKnownFolderItem_0(&stru_18062EB08, KF_FLAG_DEFAULT, 0LL, &riid, &v5) >= 0 )
        {
          (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v7 + 40LL))(v7, v5);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
        }
      }
      v3 = ppv;
      *(_DWORD *)(a1 + 64) = 0;
      *(_DWORD *)(a1 + 104) = 0;
      v2 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v3 + 24LL))(
             v3,
             v7,
             ~(unsigned __int16)(*(_DWORD *)(a1 + 88) >> 3) & 0x200 | 0x404u,
             0LL,
             (a1 + 40) & -(__int64)(a1 != 0));
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v2;
}
