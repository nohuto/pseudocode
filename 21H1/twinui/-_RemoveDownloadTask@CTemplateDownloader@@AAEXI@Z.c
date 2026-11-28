/*
 * XREFs of ?_RemoveDownloadTask@CTemplateDownloader@@AAEXI@Z @ 0x10206364
 * Callers:
 *     _lambda_c3d9ed1eca92bb6d2269e5519e9345b5_::operator() @ 0x102034E8 (_lambda_c3d9ed1eca92bb6d2269e5519e9345b5_--operator().c)
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@@@@QAEJI@Z @ 0x1020572D (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 */

void __thiscall CTemplateDownloader::_RemoveDownloadTask(CTemplateDownloader *this, unsigned int a2)
{
  unsigned int v2; // esi
  unsigned int v3; // edx
  _DWORD *v4; // edi
  int i; // ecx

  v2 = *((_DWORD *)this + 40);
  v3 = 0;
  if ( v2 )
  {
    v4 = (_DWORD *)((char *)this + 156);
    for ( i = *((_DWORD *)this + 39); a2 != *(_DWORD *)(*(_DWORD *)i + 36); i += 4 )
    {
      if ( ++v3 >= v2 )
        return;
    }
    CTSimpleArray<Microsoft::WRL::ComPtr<IApplicationView>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IApplicationView>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IApplicationView>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IApplicationView>>>::RemoveAt(
      v4,
      a2,
      v3);
  }
}
