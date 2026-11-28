/*
 * XREFs of ?ReportError@CProximityShareOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x180443C40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x18016CBBC (WPP_SF_.c)
 */

__int64 __fastcall CProximityShareOperation::ReportError(CProximityShareOperation *this, HSTRING a2)
{
  __int64 v4; // rbx
  int v5; // ebx
  _QWORD *v6; // rbx
  __int64 v7; // rdi
  PCWSTR StringRawBuffer; // rax
  _QWORD *v10; // [rsp+30h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xEu, (__int64)&WPP_351590b8dbdf38ed1d3802126f011dd2_Traceguids);
  }
  v10 = 0LL;
  v4 = *((_QWORD *)this + 5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  v5 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD **))(*(_QWORD *)v4 + 48LL))(v4, (char *)this + 48, &v10);
  if ( v5 >= 0 )
  {
    v6 = v10;
    v7 = *v10;
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    v5 = (*(__int64 (__fastcall **)(_QWORD *, PCWSTR))(v7 + 112))(v6, StringRawBuffer);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v5;
}
