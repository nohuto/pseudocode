/*
 * XREFs of sub_18039A17C @ 0x18039A17C
 * Callers:
 *     sub_1803A8B30 @ 0x1803A8B30 (sub_1803A8B30.c)
 * Callees:
 *     sub_1800E7798 @ 0x1800E7798 (sub_1800E7798.c)
 *     memcmp @ 0x180153C7B (memcmp.c)
 *     sub_18038C910 @ 0x18038C910 (sub_18038C910.c)
 *     sub_1803A85A4 @ 0x1803A85A4 (sub_1803A85A4.c)
 */

__int64 __fastcall sub_18039A17C(LPARAM a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  HWND v4; // r8

  if ( memcmp((const void *)(a1 + 1304), (const void *)(a1 + 1332), 0x1CuLL) )
  {
    if ( *(_DWORD *)(a1 + 1300) )
    {
      v4 = *(HWND *)(a1 + 16);
      if ( !v4 )
        v4 = *(HWND *)(a1 + 1368);
      if ( !(unsigned int)sub_1800E7798(hInstance, (LPCWSTR)0x420, v4, (DLGPROC)sub_1803A8CE0, a1) )
        goto LABEL_7;
    }
    if ( (unsigned int)sub_18038C910(a1, v2, v3) )
      sub_1803A85A4(a1, 0LL);
    else
LABEL_7:
      SetWindowLongPtrW(*(HWND *)(a1 + 16), 0, 2LL);
  }
  SetEvent(*(HANDLE *)(a1 + 1376));
  return 1LL;
}
