/*
 * XREFs of ??R_lambda_971605dda311f0c850cfb8b052242987_@@QBEXXZ @ 0x1032A908
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_971605dda311f0c850cfb8b052242987_@@@ComTaskPool@Internal@Windows@@UAGXXZ @ 0x1032CB90 (-Run@-$CTaskWrapper@V_lambda_971605dda311f0c850cfb8b052242987_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x100A567D (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@123@ABU_GUID@@PAPAX@Z @ 0x10328E8E (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UIC.c)
 *     ??$Make@VCCachedFileUpdateManager@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCCachedFileUpdateManager@@@12@XZ @ 0x103293E1 (--$Make@VCCachedFileUpdateManager@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCCachedFileUpdateMa.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1032CA40 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFile_ea_1032CA40.c)
 */

int __thiscall _lambda_971605dda311f0c850cfb8b052242987_::operator()(_DWORD *this)
{
  CCachedFileUpdateManager *v2; // esi
  int result; // eax
  int v4; // eax
  int v5; // ebx
  int *v6; // edi
  CCachedFileUpdateManager *v7; // [esp+10h] [ebp-18h] BYREF
  int v8; // [esp+14h] [ebp-14h] BYREF
  CCachedFileUpdateManager *v9[4]; // [esp+18h] [ebp-10h] BYREF

  v8 = (int)this;
  Microsoft::WRL::Details::Make<CCachedFileUpdateManager,>(v9);
  v9[3] = 0;
  v2 = v9[0];
  *(_DWORD *)this[2] = v9[0] != 0 ? 0 : -2147024882;
  result = *(_DWORD *)this[2];
  if ( result >= 0 )
  {
    v4 = (**(int (__thiscall ***)(_DWORD, CCachedFileUpdateManager *))*this)(*this, v2);
    v5 = v8;
    **(_DWORD **)(v8 + 8) = v4;
    result = **(_DWORD **)(v5 + 8);
    if ( result >= 0 )
    {
      v9[0] = 0;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)v9);
      **(_DWORD **)(v5 + 8) = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CFilePicker,Windows::Storage::Pickers::ICachedFileUpdateManager>>(
                                (int)v2,
                                &_GUID_00000000_0000_0000_c000_000000000046,
                                v9);
      if ( **(int **)(v5 + 8) >= 0 )
      {
        v6 = *(int **)(v5 + 4);
        v8 = 1;
        v7 = v9[0];
        Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v6);
        **(_DWORD **)(v5 + 8) = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                                  v6,
                                  (int)&_GUID_00000000_0000_0000_c000_000000000046,
                                  &v7,
                                  &v8);
      }
      result = Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)v9);
    }
  }
  if ( v2 )
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CFilePicker,Windows::Storage::Pickers::ICachedFileUpdateManager>::Release((char *)v2 + 8);
  return result;
}
