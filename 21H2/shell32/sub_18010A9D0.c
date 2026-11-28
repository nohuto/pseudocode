/*
 * XREFs of sub_18010A9D0 @ 0x18010A9D0
 * Callers:
 *     sub_1800D3554 @ 0x1800D3554 (sub_1800D3554.c)
 *     sub_18010A980 @ 0x18010A980 (sub_18010A980.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18010A9D0(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 336) )
  {
    DirectUI::HWNDHost::Detach((DirectUI::HWNDHost *)a1);
    if ( *(_DWORD *)(a1 + 344) )
      api_ms_win_shlwapi_ie_l1_1_0_165(*(_QWORD *)(a1 + 336), 4294967276LL, 512LL, 512LL);
    ShowWindow(*(HWND *)(a1 + 336), 0);
    result = api_ms_win_shlwapi_ie_l1_1_0_167(*(_QWORD *)(a1 + 336), *(_QWORD *)(a1 + 328));
    *(_QWORD *)(a1 + 336) = 0LL;
  }
  return result;
}
