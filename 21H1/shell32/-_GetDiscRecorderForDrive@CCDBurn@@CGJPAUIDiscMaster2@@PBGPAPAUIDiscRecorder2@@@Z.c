/*
 * XREFs of ?_GetDiscRecorderForDrive@CCDBurn@@CGJPAUIDiscMaster2@@PBGPAPAUIDiscRecorder2@@@Z @ 0x69A2FE07
 * Callers:
 *     ?_BurnThread@CCDBurn@@CGKPAX@Z @ 0x69A2C890 (-_BurnThread@CCDBurn@@CGKPAX@Z.c)
 *     ?_EraseThread@CCDBurn@@CGKPAX@Z @ 0x69A2EE80 (-_EraseThread@CCDBurn@@CGKPAX@Z.c)
 *     ?_GetCurrentWriteSpeeds@CCDBurn@@AAEJPAPAUtagSAFEARRAY@@@Z @ 0x69A2F999 (-_GetCurrentWriteSpeeds@CCDBurn@@AAEJPAPAUtagSAFEARRAY@@@Z.c)
 *     ?_StoreDiscInfo@CCDBurn@@CGJPBG0HH@Z @ 0x69A33A8E (-_StoreDiscInfo@CCDBurn@@CGJPBG0HH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ @ 0x698C0CB2 (--1-$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetDiscRecorderVolumeName@CCDBurn@@CGJPAUIDiscRecorder2@@PAGI@Z @ 0x69A3004F (-_GetDiscRecorderVolumeName@CCDBurn@@CGJPAUIDiscRecorder2@@PAGI@Z.c)
 *     ?_GetNextDiscRecorder@CCDBurn@@CGJPAUIEnumVARIANT@@PAPAUIDiscRecorder2@@@Z @ 0x69A306E0 (-_GetNextDiscRecorder@CCDBurn@@CGJPAUIEnumVARIANT@@PAPAUIDiscRecorder2@@@Z.c)
 */

int __userpurge CCDBurn::_GetDiscRecorderForDrive@<eax>(
        const WCHAR *a1@<edx>,
        int a2@<ecx>,
        struct IDiscMaster2 *a3,
        const unsigned __int16 *a4,
        struct IDiscRecorder2 **a5)
{
  int v5; // ebx
  struct IDiscRecorder2 *v6; // ecx
  struct IDiscMaster2Vtbl *v7; // esi
  struct IEnumVARIANT *v9; // [esp+0h] [ebp-234h]
  unsigned __int16 *v10; // [esp+0h] [ebp-234h]
  struct IDiscRecorder2 **v11; // [esp+4h] [ebp-230h]
  unsigned int v12; // [esp+4h] [ebp-230h]
  void *v14; // [esp+14h] [ebp-220h] BYREF
  struct IDiscMaster2Vtbl *v15; // [esp+18h] [ebp-21Ch] BYREF
  WCHAR String2[266]; // [esp+1Ch] [ebp-218h] BYREF
  int v17; // [esp+230h] [ebp-4h]

  v14 = 0;
  a3->lpVtbl = 0;
  v17 = 0;
  v5 = (*(int (__thiscall **)(_DWORD, int, void **))(*(_DWORD *)a2 + 28))(*(_DWORD *)(*(_DWORD *)a2 + 28), a2, &v14);
  if ( v5 >= 0 )
  {
    v5 = 1;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 20))(*(_DWORD *)(*(_DWORD *)v14 + 20), v14);
    v15 = 0;
    LOBYTE(v17) = 1;
    while ( !CCDBurn::_GetNextDiscRecorder(v9, v11) )
    {
      v7 = v15;
      if ( CCDBurn::_GetDiscRecorderVolumeName(v6, v10, v12) >= 0 && CompareStringOrdinal(a1, -1, String2, -1, 1) == 2 )
      {
        v15 = 0;
        v5 = 0;
        a3->lpVtbl = v7;
        break;
      }
      Microsoft::WRL::ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>::~ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>((int *)&v15);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v15);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v14);
  return v5;
}
