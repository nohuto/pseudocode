/*
 * XREFs of Microsoft::WRL::Details::Make_SessionIdleCallback__lambda_832a6095c8d682fb8b2cad0944a254e7_____lambda_832a6095c8d682fb8b2cad0944a254e7__&_ @ 0x1013D574
 * Callers:
 *     MakeSessionIdleCallback__lambda_832a6095c8d682fb8b2cad0944a254e7___ @ 0x1013D5CF (MakeSessionIdleCallback__lambda_832a6095c8d682fb8b2cad0944a254e7___.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPickerController@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A8AF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPickerControlle.c)
 *     ??0CMarshaledInterface@@QAE@ABV0@@Z @ 0x100AC2DF (--0CMarshaledInterface@@QAE@ABV0@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     SessionIdleCallback__lambda_832a6095c8d682fb8b2cad0944a254e7___::SessionIdleCallback__lambda_832a6095c8d682fb8b2cad0944a254e7___ @ 0x1013D5FF (SessionIdleCallback__lambda_832a6095c8d682fb8b2cad0944a254e7___--SessionIdleCallback__lambda_832.c)
 */

int *__fastcall Microsoft::WRL::Details::Make_SessionIdleCallback__lambda_832a6095c8d682fb8b2cad0944a254e7_____lambda_832a6095c8d682fb8b2cad0944a254e7____(
        int *a1,
        struct CMarshaledInterface *a2)
{
  int v3; // esi
  unsigned int v5; // [esp-8h] [ebp-1Ch] BYREF
  int *v6; // [esp-4h] [ebp-18h]
  struct CMarshaledInterface *v7; // [esp+10h] [ebp-4h]

  v7 = a2;
  v6 = std::nothrow;
  v5 = 20;
  *a1 = 0;
  if ( operator new(v5) )
  {
    v5 = (unsigned int)v6;
    CMarshaledInterface::CMarshaledInterface((CMarshaledInterface *)&v5, v7);
    v3 = SessionIdleCallback__lambda_832a6095c8d682fb8b2cad0944a254e7___::SessionIdleCallback__lambda_832a6095c8d682fb8b2cad0944a254e7___(
           v5,
           *((_DWORD *)v7 + 1));
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPickerController>::Release(*a1);
    *a1 = v3;
  }
  return a1;
}
