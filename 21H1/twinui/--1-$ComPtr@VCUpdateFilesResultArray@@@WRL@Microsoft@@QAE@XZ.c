/*
 * XREFs of ??1?$ComPtr@VCUpdateFilesResultArray@@@WRL@Microsoft@@QAE@XZ @ 0x1032A3E2
 * Callers:
 *     ??$Make@VCUpdateFilesResultArray@@PAUIObjectArray@@PAV?$CCoSimpleArray@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@@@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCUpdateFilesResultArray@@@12@$$QAPAUIObjectArray@@$$QAPAV?$CCoSimpleArray@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@@@@@Z @ 0x10329487 (--$Make@VCUpdateFilesResultArray@@PAUIObjectArray@@PAV-$CCoSimpleArray@V-$ComPtr@UIStreamedFileD.c)
 *     ?Get@CUpdateFilesAsyncVectorViewResult@@QAEJPAPAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1032BB70 (-Get@CUpdateFilesAsyncVectorViewResult@@QAEJPAPAU-$IVectorView@PAVUpdateFilesResult@Pickers@Stor.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __thiscall Microsoft::WRL::ComPtr<CUpdateFilesResultArray>::~ComPtr<CUpdateFilesResultArray>(int *this)
{
  return Microsoft::WRL::ComPtr<CActivationErrorPopupHost>::InternalRelease(this);
}
