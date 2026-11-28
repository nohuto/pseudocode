/*
 * XREFs of ?CDBurn_OnDeviceAdded@@YGJH@Z @ 0x69A28C2F
 * Callers:
 *     ?Start@CCDBurn@@UAGJIPAPAXPAI@Z @ 0x6996D9D0 (-Start@CCDBurn@@UAGJIPAPAXPAI@Z.c)
 *     ?CDBurn_OnDeviceChange@@YGJHPBG@Z @ 0x69A28E54 (-CDBurn_OnDeviceChange@@YGJHPBG@Z.c)
 *     ?CDBurn_OnDeviceRemoved@@YGJXZ @ 0x69A28EAD (-CDBurn_OnDeviceRemoved@@YGJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ @ 0x698C0CB2 (--1-$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?_IsIMAPISupported@CCDBurn@@CGHXZ @ 0x6996DB71 (-_IsIMAPISupported@CCDBurn@@CGHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetDiscRecorderInfo@CCDBurn@@CGJPAUIDiscRecorder2@@PAKPAH@Z @ 0x69A2FEF2 (-_GetDiscRecorderInfo@CCDBurn@@CGJPAUIDiscRecorder2@@PAKPAH@Z.c)
 *     ?_GetDiscRecorderVolumeName@CCDBurn@@CGJPAUIDiscRecorder2@@PAGI@Z @ 0x69A3004F (-_GetDiscRecorderVolumeName@CCDBurn@@CGJPAUIDiscRecorder2@@PAGI@Z.c)
 *     ?_GetNextDiscRecorder@CCDBurn@@CGJPAUIEnumVARIANT@@PAPAUIDiscRecorder2@@@Z @ 0x69A306E0 (-_GetNextDiscRecorder@CCDBurn@@CGJPAUIEnumVARIANT@@PAPAUIDiscRecorder2@@@Z.c)
 *     ?_IsDefaultBurnerValid@CCDBurn@@CGHXZ @ 0x69A31661 (-_IsDefaultBurnerValid@CCDBurn@@CGHXZ.c)
 *     ?_SetCachedDriveInfo@CCDBurn@@CGJPBGKH0@Z @ 0x69A32CF9 (-_SetCachedDriveInfo@CCDBurn@@CGJPBGKH0@Z.c)
 *     ?_SetCachedStagingInfo@CCDBurn@@CGXPBGH@Z @ 0x69A32DC6 (-_SetCachedStagingInfo@CCDBurn@@CGXPBGH@Z.c)
 *     ?_SetDefaultBurnVolumeName@CCDBurn@@CGJPBGH@Z @ 0x69A33267 (-_SetDefaultBurnVolumeName@CCDBurn@@CGJPBGH@Z.c)
 *     _WPP_SF_Dd@24 @ 0x69A3556C (_WPP_SF_Dd@24.c)
 *     _WPP_SF_SDD@28 @ 0x69A356F5 (_WPP_SF_SDD@28.c)
 */

HRESULT __thiscall CDBurn_OnDeviceAdded(void *this)
{
  char v1; // bl
  int IsIMAPISupported; // eax
  int v3; // esi
  unsigned int v5; // ebx
  HRESULT v6; // edi
  struct IDiscRecorder2 *v7; // ecx
  unsigned int v8; // ecx
  struct IDiscRecorder2Vtbl *lpVtbl; // esi
  int v10; // eax
  unsigned int v11; // esi
  int v12; // ecx
  unsigned __int16 *v13; // [esp+0h] [ebp-448h]
  const unsigned __int16 *v14; // [esp+0h] [ebp-448h]
  unsigned __int16 *v15; // [esp+4h] [ebp-444h]
  int v16; // [esp+4h] [ebp-444h]
  struct IDiscRecorder2 v18; // [esp+14h] [ebp-434h] BYREF
  int v19; // [esp+18h] [ebp-430h]
  LPVOID ppv; // [esp+1Ch] [ebp-42Ch] BYREF
  void *v21; // [esp+20h] [ebp-428h] BYREF
  int v22; // [esp+24h] [ebp-424h] BYREF
  char v23[520]; // [esp+28h] [ebp-420h] BYREF
  unsigned __int16 v24[266]; // [esp+230h] [ebp-218h] BYREF
  int v25; // [esp+444h] [ebp-4h]

  v1 = (char)this;
  IsIMAPISupported = CCDBurn::_IsIMAPISupported();
  v3 = IsIMAPISupported;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_Dd(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), v1, IsIMAPISupported);
  if ( !v3 )
    return 0;
  v5 = 0;
  v25 = 0;
  ppv = 0;
  v6 = CoCreateInstance(&CLSID_MsftDiscMaster2, 0, 0x4017u, &_GUID_27354130_7f64_5b0f_8f00_5d77afbe261e, &ppv);
  if ( v6 >= 0 )
  {
    v21 = 0;
    LOBYTE(v25) = 1;
    v6 = (*(int (__thiscall **)(_DWORD, LPVOID, void **))(*(_DWORD *)ppv + 28))(
           *(_DWORD *)(*(_DWORD *)ppv + 28),
           ppv,
           &v21);
    if ( v6 >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v21 + 20))(*(_DWORD *)(*(_DWORD *)v21 + 20), v21);
      v22 = 0;
      LOBYTE(v25) = 2;
      while ( !CCDBurn::_GetNextDiscRecorder((struct IEnumVARIANT *)v13, (struct IDiscRecorder2 **)v15) )
      {
        if ( CCDBurn::_GetDiscRecorderVolumeName(v7, v13, (unsigned int)v15) >= 0
          && CCDBurn::_GetDiscRecorderInfo(&v18, (unsigned int *)v13, (int *)v15) >= 0 )
        {
          lpVtbl = v18.lpVtbl;
          CCDBurn::_SetCachedDriveInfo((const unsigned __int16 *)v18.lpVtbl, v8, (int)v13, v15);
          CCDBurn::_SetCachedStagingInfo(v14, v16);
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            WPP_SF_SDD(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), v24, v19, (char)lpVtbl);
          if ( lpVtbl )
          {
            v10 = 1;
            v11 = 0;
            v12 = 4;
            do
            {
              if ( (v10 & v19) != 0 )
                v11 += v10;
              v10 *= 2;
              --v12;
            }
            while ( v12 );
            if ( v11 > v5 )
            {
              v6 = StringCchCopyW(260, v23, v24, (unsigned int)v13, v15);
              v5 = v11;
            }
          }
        }
        Microsoft::WRL::ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>::~ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>(&v22);
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v22);
    }
    LOBYTE(v25) = 0;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v21);
  }
  if ( this || !CCDBurn::_IsDefaultBurnerValid() )
    CCDBurn::_SetDefaultBurnVolumeName(v13, (int)v15);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
  return v6;
}
