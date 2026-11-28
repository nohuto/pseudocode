/*
 * XREFs of ??$MakeAndInitialize@VCUpdateFilesResult@@UIUpdateFilesResult@Pickers@Storage@Windows@@PAUIFileUpdateResult@@PAUIStreamedFileDataRequestedCallback@@@Details@WRL@Microsoft@@YGJPAPAUIUpdateFilesResult@Pickers@Storage@Windows@@$$QAPAUIFileUpdateResult@@$$QAPAUIStreamedFileDataRequestedCallback@@@Z @ 0x1032968A
 * Callers:
 *     ?GetAt@CUpdateFilesResultArray@@UAGJIPAPAUIUpdateFilesResult@Pickers@Storage@Windows@@@Z @ 0x1032BC80 (-GetAt@CUpdateFilesResultArray@@UAGJIPAPAUIUpdateFilesResult@Pickers@Storage@Windows@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIUpdateFilesResult@Pickers@Storage@Windows@@U?$CloakedIid@UIUpdateFilesResultInternal@@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x101A4670 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIUpda_ea_101A4670.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIUpdateFilesResult@Pickers@Storage@Windows@@U?$CloakedIid@UIUpdateFilesResultInternal@@@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIUpdateFilesResult@Pickers@Storage@Windows@@U?$CloakedIid@UIUpdateFilesResultInternal@@@23@@123@ABU_GUID@@PAPAX@Z @ 0x10328E1D (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIUpdateFilesResu.c)
 *     ??0CUpdateFilesResult@@QAE@XZ @ 0x1032A0D8 (--0CUpdateFilesResult@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CUpdateFilesResult@@QAEJPAUIFileUpdateResult@@PAUIStreamedFileDataRequestedCallback@@@Z @ 0x1032CBA4 (-RuntimeClassInitialize@CUpdateFilesResult@@QAEJPAUIFileUpdateResult@@PAUIStreamedFileDataReques.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CUpdateFilesResult,Windows::Storage::Pickers::IUpdateFilesResult,IFileUpdateResult *,IStreamedFileDataRequestedCallback *>(
        _DWORD *a1,
        struct IFileUpdateResult **a2,
        struct IStreamedFileDataRequestedCallback **a3)
{
  CUpdateFilesResult *v5; // eax
  int v6; // esi
  int v7; // edi
  CUpdateFilesResult *v9; // [esp+14h] [ebp-14h]

  *a1 = 0;
  v5 = (CUpdateFilesResult *)operator new(0x2Cu);
  if ( !v5 )
    return -2147024882;
  v9 = CUpdateFilesResult::CUpdateFilesResult(v5);
  v6 = CUpdateFilesResult::RuntimeClassInitialize(v9, *a2, *a3);
  v7 = (int)v9 + 8;
  if ( v6 >= 0 )
    v6 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::IUpdateFilesResult,Microsoft::WRL::CloakedIid<IUpdateFilesResultInternal>>>(
           v7,
           &_GUID_e2772e7a_f05c_4bc8_8bd0_30f887a686f9,
           a1);
  if ( v9 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::IUpdateFilesResult,Microsoft::WRL::CloakedIid<IUpdateFilesResultInternal>>::Release(v7);
  return v6;
}
