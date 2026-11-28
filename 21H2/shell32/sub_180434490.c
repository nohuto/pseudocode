/*
 * XREFs of sub_180434490 @ 0x180434490
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180434490(__int64 a1, int a2)
{
  HRESULT v4; // ebx
  INT v5; // r8d
  const WCHAR *v6; // rdx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v4 = IUnknown_QueryService(*(IUnknown **)(a1 + 16), &stru_18061FB98, &stru_180620988, &ppvOut);
  if ( v4 >= 0 )
  {
    if ( a2 < 0 )
    {
      PSPropertyBag_WriteInt((IPropertyBag *)ppvOut, L"PreviewHandlerRendering", 0);
      v5 = 0;
      v6 = L"PreviewHandlerRunning";
    }
    else
    {
      ShowWindow(*(HWND *)(a1 + 32), 5);
      v5 = 1;
      v6 = L"PreviewHandlerRendering";
    }
    PSPropertyBag_WriteInt((IPropertyBag *)ppvOut, v6, v5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v4;
}
