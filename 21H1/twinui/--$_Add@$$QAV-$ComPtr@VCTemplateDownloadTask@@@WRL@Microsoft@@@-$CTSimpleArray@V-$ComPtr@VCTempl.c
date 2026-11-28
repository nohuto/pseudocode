/*
 * XREFs of ??$_Add@$$QAV?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@@@@@QAEJ$$QAV?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@PAI@Z @ 0x10203137
 * Callers:
 *     ?DownloadMissingTemplates@CTemplateDownloader@@QAEJPBQBGK_NPBG@Z @ 0x102041C2 (-DownloadMissingTemplates@CTemplateDownloader@@QAEJPBQBGK_NPBG@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PAUIGestureClient@@@@@@QAEJII@Z @ 0x101A4CA5 (-_EnsureCapacity@-$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIGestureC.c)
 */

int __thiscall CTSimpleArray<Microsoft::WRL::ComPtr<CTemplateDownloadTask>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CTemplateDownloadTask>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloadTask>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CTemplateDownloadTask>>>::_Add<Microsoft::WRL::ComPtr<CTemplateDownloadTask> &&>(
        unsigned int *this,
        _DWORD *a2,
        _DWORD *a3)
{
  unsigned int v4; // eax
  int v5; // ebx
  _DWORD *v6; // ecx

  if ( a3 )
    *a3 = 0;
  v4 = this[1];
  v5 = 0;
  if ( v4 != this[3]
    || (v5 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
               (unsigned int)this,
               0,
               this,
               v4 + 1,
               (int)this),
        v5 >= 0) )
  {
    ++this[1];
    v6 = (_DWORD *)(*this + 4 * this[1] - 4);
    if ( *this + 4 * this[1] != 4 )
    {
      *v6 = 0;
      if ( v6 != a2 )
      {
        *v6 = *a2;
        *a2 = 0;
      }
    }
    if ( a3 )
      *a3 = this[1] - 1;
  }
  return v5;
}
