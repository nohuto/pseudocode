/*
 * XREFs of ??$_Add@ABV?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@@@@@QAEJABV?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@PAI@Z @ 0x10203197
 * Callers:
 *     ?DownloadTemplate@CTemplateDownloader@@QAEJPBGK0@Z @ 0x10204576 (-DownloadTemplate@CTemplateDownloader@@QAEJPBGK0@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PAUIGestureClient@@@@@@QAEJII@Z @ 0x101A4CA5 (-_EnsureCapacity@-$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIGestureC.c)
 */

int __thiscall CTSimpleArray<Microsoft::WRL::ComPtr<CTemplateDownloadTask>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CTemplateDownloadTask>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloadTask>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CTemplateDownloadTask>>>::_Add<Microsoft::WRL::ComPtr<CTemplateDownloadTask> const &>(
        unsigned int *this,
        int *a2,
        _DWORD *a3)
{
  int v3; // ebx
  unsigned int v5; // eax
  int *v6; // ecx

  v3 = 0;
  if ( a3 )
    *a3 = 0;
  v5 = this[1];
  if ( v5 != this[3]
    || (v3 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
               (unsigned int)this,
               0,
               this,
               v5 + 1,
               (int)this),
        v3 >= 0) )
  {
    ++this[1];
    v6 = (int *)(*this + 4 * this[1] - 4);
    if ( *this + 4 * this[1] != 4 )
    {
      *v6 = *a2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v6);
    }
    if ( a3 )
      *a3 = this[1] - 1;
  }
  return v3;
}
