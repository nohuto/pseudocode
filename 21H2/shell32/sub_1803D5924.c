/*
 * XREFs of sub_1803D5924 @ 0x1803D5924
 * Callers:
 *     sub_1803D5A00 @ 0x1803D5A00 (sub_1803D5A00.c)
 *     sub_1803D5A80 @ 0x1803D5A80 (sub_1803D5A80.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     SHCreateItemFromParsingName @ 0x1800B8DF0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803D5924(__int64 a1)
{
  HRESULT v2; // eax
  int v3; // eax
  void *v4; // rcx
  void *ppv; // [rsp+30h] [rbp-238h] BYREF
  WCHAR Filename[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( !*(_DWORD *)(a1 + 20) )
  {
    *(_DWORD *)(a1 + 20) = 1;
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      v2 = SHCreateItemFromParsingName(Filename, 0LL, &riid, &ppv);
      *(_DWORD *)(a1 + 32) = v2;
      if ( v2 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, __int64 *, __int64))(*(_QWORD *)ppv + 24LL))(
               ppv,
               0LL,
               &unk_180620D70,
               &qword_18061E7A8,
               a1 + 24);
        v4 = ppv;
        *(_DWORD *)(a1 + 32) = v3;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
      }
    }
    else
    {
      *(_DWORD *)(a1 + 32) = sub_1800B4744();
    }
  }
  return *(unsigned int *)(a1 + 32);
}
