/*
 * XREFs of sub_1803C92FC @ 0x1803C92FC
 * Callers:
 *     sub_1803CBF70 @ 0x1803CBF70 (sub_1803CBF70.c)
 * Callees:
 *     sub_18002AC30 @ 0x18002AC30 (sub_18002AC30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_1 @ 0x1803C798C (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_1.c)
 *     sub_1803C7F90 @ 0x1803C7F90 (sub_1803C7F90.c)
 *     sub_1803C8F24 @ 0x1803C8F24 (sub_1803C8F24.c)
 *     sub_1803CBEE0 @ 0x1803CBEE0 (sub_1803CBEE0.c)
 */

LRESULT __fastcall sub_1803C92FC(__int64 a1)
{
  LRESULT v2; // rax
  __int64 v3; // rcx
  unsigned int i; // edi
  PCWSTR StringRawBuffer; // rax
  unsigned int v7; // [rsp+20h] [rbp-28h] BYREF
  HSTRING string; // [rsp+28h] [rbp-20h] BYREF

  v2 = SendMessageW(*(HWND *)(a1 + 32), 0x1109u, 0LL, 0LL);
  if ( v2 )
    sub_18002AC30(v2);
  UnDecorator::getTemplateNonTypeArgument(a1);
  v3 = *(_QWORD *)(a1 + 48);
  v7 = 0;
  if ( (int)sub_1803CBEE0(v3, &v7) >= 0 )
  {
    for ( i = 0; i < v7; ++i )
    {
      if ( (int)sub_1803C7F90(*(_QWORD *)(a1 + 48), i, &string) >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        sub_1803C8F24(a1, (__int64)StringRawBuffer);
      }
    }
  }
  return SendMessageW(*(HWND *)(a1 + 32), 0x1109u, 0LL, *(_QWORD *)(a1 + 56));
}
