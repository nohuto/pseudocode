/*
 * XREFs of _TransferFileContents@20 @ 0x69C5D8D0
 * Callers:
 *     ?Drop@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69C07D10 (-Drop@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UAGKXZ @ 0x698E0900 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$Make@VCCopyThread@@AAPAUIUnknown@@AAPBGAAPAUIDataObject@@AAKAAPBG@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCCopyThread@@@12@AAPAUIUnknown@@AAPBGAAPAUIDataObject@@AAK1@Z @ 0x69C5BAD4 (--$Make@VCCopyThread@@AAPAUIUnknown@@AAPBGAAPAUIDataObject@@AAKAAPBG@Details@WRL@Microsoft@@YG-A.c)
 *     ?DoAsyncCopy@CCopyThread@@QAEJXZ @ 0x69C5BEC1 (-DoAsyncCopy@CCopyThread@@QAEJXZ.c)
 *     ?DoCopy@CCopyThread@@QAEJXZ @ 0x69C5BF4E (-DoCopy@CCopyThread@@QAEJXZ.c)
 *     _DataObj_CanGoAsyncAndStartOpIfSo@4 @ 0x69CB2CDD (_DataObj_CanGoAsyncAndStartOpIfSo@4.c)
 */

int __fastcall TransferFileContents(
        struct IUnknown *a1,
        const unsigned __int16 *a2,
        struct IDataObject *a3,
        unsigned int a4,
        const unsigned __int16 *a5)
{
  int v5; // esi
  CMarshaledInterface::CMarshalStream *v6; // eax
  unsigned int v8; // [esp+0h] [ebp-1Ch]
  struct IUnknown *v9; // [esp+4h] [ebp-18h] BYREF
  const unsigned __int16 *v10; // [esp+8h] [ebp-14h] BYREF
  struct IDataObject *v11; // [esp+Ch] [ebp-10h] BYREF
  const unsigned __int16 *v12; // [esp+10h] [ebp-Ch] BYREF
  CCopyThread *v13; // [esp+14h] [ebp-8h] BYREF

  v12 = a5;
  v9 = a1;
  v10 = a2;
  v11 = a3;
  Microsoft::WRL::Details::Make<CCopyThread,IUnknown * &,unsigned short const * &,IDataObject * &,unsigned long &,unsigned short const * &>(
    &v13,
    &v9,
    &v10,
    &v11,
    &a4,
    &v12);
  if ( !v13 )
  {
    v5 = -2147024882;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\copyfgd.cpp",
      (void *)v5,
      v8,
      (const char *)v9,
      (int)v10);
    goto LABEL_9;
  }
  if ( DataObj_CanGoAsyncAndStartOpIfSo(a3) )
  {
    v5 = CCopyThread::DoAsyncCopy(v13);
    if ( v5 < 0 )
      goto LABEL_7;
  }
  else
  {
    v5 = CCopyThread::DoCopy(v13);
    if ( v5 < 0 )
      goto LABEL_7;
  }
  v5 = 0;
LABEL_9:
  v6 = v13;
  if ( v13 )
  {
    v13 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v6);
  }
  return v5;
}
