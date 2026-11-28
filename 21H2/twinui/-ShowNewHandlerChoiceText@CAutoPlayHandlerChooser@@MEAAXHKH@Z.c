/*
 * XREFs of ?ShowNewHandlerChoiceText@CAutoPlayHandlerChooser@@MEAAXHKH@Z @ 0x18016C5B0
 * Callers:
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z @ 0x180173A50 (-_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18000D5F0 (SHFormatResMessageArgAlloc.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?GetContentTypeString@CAutoPlayHandlerChooser@@IEAAJKPEAPEAG@Z @ 0x18016B110 (-GetContentTypeString@CAutoPlayHandlerChooser@@IEAAJKPEAPEAG@Z.c)
 *     ?ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z @ 0x18016CA0C (-ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z.c)
 */

void __fastcall CAutoPlayHandlerChooser::ShowNewHandlerChoiceText(
        CAutoPlayHandlerChooser *this,
        int a2,
        int a3,
        int a4)
{
  __int64 v5; // rcx
  const unsigned __int16 **v8; // rdi
  unsigned __int16 v9; // ax
  CAutoPlayHandlerChooser *v10; // rcx
  DirectUI::Element *Descendent; // rsi
  __int64 v12; // rcx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v14; // [rsp+58h] [rbp+10h] BYREF

  if ( a2 )
  {
    v14 = 0;
    v5 = *((_QWORD *)this + 26);
    if ( !v5 || (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v5 + 352LL))(v5, &v14) >= 0 )
    {
      (*(void (__fastcall **)(CAutoPlayHandlerChooser *, _QWORD))(*(_QWORD *)this + 256LL))(this, 0LL);
      CAutoPlayHandlerChooser::ShowTimeout(this, 0, 0);
      CoTaskMemFree(*((LPVOID *)this + 32));
      v8 = (const unsigned __int16 **)((char *)this + 312);
      CoTaskMemFree(*((LPVOID *)this + 39));
      v9 = StrToID(L"DetailText");
      Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 29), v9);
      if ( Descendent )
      {
        if ( a4 && (int)CAutoPlayHandlerChooser::GetContentTypeString(v10, a3, (unsigned __int16 **)&pv) >= 0 )
        {
          if ( (int)SHFormatResMessageArgAlloc((__int64)&_ImageBase, 9978LL, (__int64)this + 312, pv) >= 0 )
            DirectUI::Element::SetContentString(Descendent, *v8);
          SHFormatResMessageArgAlloc((__int64)&_ImageBase, 9994LL, (__int64)this + 256, pv);
          CoTaskMemFree(pv);
        }
        else
        {
          if ( (int)SHFormatResMessageArgAlloc((__int64)&_ImageBase, 9979LL, (__int64)this + 312) >= 0 )
            DirectUI::Element::SetContentString(Descendent, *v8);
          SHFormatResMessageArgAlloc((__int64)&_ImageBase, 9993LL, (__int64)this + 256);
        }
      }
      v12 = *((_QWORD *)this + 26);
      if ( v12 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 360LL))(v12, v14);
    }
  }
}
