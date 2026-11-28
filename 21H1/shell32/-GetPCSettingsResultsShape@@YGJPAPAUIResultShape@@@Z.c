/*
 * XREFs of ?GetPCSettingsResultsShape@@YGJPAPAUIResultShape@@@Z @ 0x69D01C4C
 * Callers:
 *     ?RunQuery@CPCSettingsEnum@@QAEJPAUIItemCollectionFactory@@@Z @ 0x69AA9138 (-RunQuery@CPCSettingsEnum@@QAEJPAUIItemCollectionFactory@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$As@UIResultShape@@@?$ComPtr@UIInitializeResultShape@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIResultShape@@@WRL@Microsoft@@@Details@12@@Z @ 0x69B10765 (--$As@UIResultShape@@@-$ComPtr@UIInitializeResultShape@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComP.c)
 */

HRESULT __thiscall GetPCSettingsResultsShape(_DWORD *this)
{
  HRESULT v2; // edi
  int v3; // ecx
  int v5; // [esp+Ch] [ebp-14h] BYREF
  unsigned int v6; // [esp+10h] [ebp-10h] BYREF
  int v7; // [esp+14h] [ebp-Ch] BYREF
  LPVOID ppv; // [esp+18h] [ebp-8h] BYREF
  LPVOID v9; // [esp+1Ch] [ebp-4h] BYREF

  *this = 0;
  ppv = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
  v2 = CoCreateInstance(&CLSID_SortColumnArray, 0, 1u, &_GUID_e70c4a71_a5a1_40f2_84eb_9a9081e246a9, &ppv);
  if ( v2 >= 0 )
  {
    v2 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, char *, int))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           0,
           &byte_698A07F0,
           3);
    if ( v2 >= 0 )
    {
      v5 = 0;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v5);
      v2 = (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, int *))ppv)(
             **(_DWORD **)ppv,
             ppv,
             &_GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
             &v5);
      if ( v2 >= 0 )
      {
        v9 = 0;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v9);
        v2 = CoCreateInstance(&CLSID_ResultShape, 0, 1u, &_GUID_42c9f529_ac7b_45d3_a320_c2f23f250b94, &v9);
        if ( v2 >= 0 )
        {
          v6 = 0;
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v6);
          v2 = PSCreatePropertyKeyStore(
                 &c_rgPCSettingsQueryRequiredProperties,
                 27,
                 &_GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
                 &v6);
          if ( v2 >= 0 )
          {
            v2 = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int, _DWORD, int, const PROPERTYKEY *, _DWORD, _DWORD))(*(_DWORD *)v9 + 12))(
                   *(_DWORD *)(*(_DWORD *)v9 + 12),
                   v9,
                   v6,
                   0,
                   v5,
                   &PKEY_Null,
                   0,
                   0);
            if ( v2 >= 0 )
            {
              v7 = 0;
              v2 = Microsoft::WRL::ComPtr<IInitializeResultShape>::As<IResultShape>(&v9, &v7);
              if ( v2 < 0 )
              {
                v3 = v7;
              }
              else
              {
                v3 = 0;
                *this = v7;
              }
              if ( v3 )
              {
                v7 = 0;
                (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
              }
            }
          }
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v6);
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v9);
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v5);
    }
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
  return v2;
}
