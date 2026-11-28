/*
 * XREFs of sub_18050C2E8 @ 0x18050C2E8
 * Callers:
 *     sub_18050BBF0 @ 0x18050BBF0 (sub_18050BBF0.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18050C2E8(__int64 a1, LPVOID *ppv)
{
  HRESULT Instance; // ebx

  Instance = CoCreateInstance(&stru_180678338, 0LL, 1u, &stru_180672D60, ppv);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int64, const wchar_t *, _QWORD))(*(_QWORD *)*ppv + 24LL))(
                 *ppv,
                 500LL,
                 1LL,
                 -2147483647LL,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpaper\\MRU",
                 0LL);
    if ( Instance < 0 )
      sub_180034C40((__int64 *)ppv);
  }
  return (unsigned int)Instance;
}
