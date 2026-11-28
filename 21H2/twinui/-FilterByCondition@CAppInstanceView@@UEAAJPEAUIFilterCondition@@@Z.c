/*
 * XREFs of ?FilterByCondition@CAppInstanceView@@UEAAJPEAUIFilterCondition@@@Z @ 0x1802F64F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppInstanceView::FilterByCondition(CAppInstanceView *this, struct IFilterCondition *a2)
{
  struct IFilterCondition *v2; // rax
  struct IFilterCondition *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (struct IFilterCondition *)*((_QWORD *)this + 29);
  if ( v2 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)a2 + 8LL))(a2);
      v2 = (struct IFilterCondition *)*((_QWORD *)this + 29);
    }
    v6 = v2;
    *((_QWORD *)this + 29) = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  }
  return 0LL;
}
