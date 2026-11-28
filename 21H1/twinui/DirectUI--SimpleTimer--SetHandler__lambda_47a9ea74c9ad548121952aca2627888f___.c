/*
 * XREFs of DirectUI::SimpleTimer::SetHandler__lambda_47a9ea74c9ad548121952aca2627888f___ @ 0x1037713F
 * Callers:
 *     ?InitializeUI@FlowUIBase@@UAEJPAUHWND__@@JPAUIPopupWindow@@PAUIDataTransferBroker@@PAUIUnknown@@@Z @ 0x10378020 (-InitializeUI@FlowUIBase@@UAEJPAUHWND__@@JPAUIPopupWindow@@PAUIDataTransferBroker@@PAUIUnknown@@.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall DirectUI::SimpleTimer::SetHandler__lambda_47a9ea74c9ad548121952aca2627888f___(void **this, _DWORD *a2)
{
  _DWORD *v3; // eax

  operator delete(this[1]);
  v3 = operator new(8u);
  if ( v3 )
  {
    *v3 = &off_100224B4;
    v3[1] = *a2;
  }
  else
  {
    v3 = 0;
  }
  this[1] = v3;
  return v3 != 0 ? 0 : -2147024882;
}
