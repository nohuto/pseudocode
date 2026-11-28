/*
 * XREFs of ?DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UAGJXZ @ 0x69BE9630
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x698C6C61 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x698C6D13 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GIT_RegisterProgress@@YGJKABU_GUID@@PAKW4tagBPASCODE@@@Z @ 0x6994AEA7 (-GIT_RegisterProgress@@YGJKABU_GUID@@PAKW4tagBPASCODE@@@Z.c)
 *     ?GIT_UnregisterProgress@@YGJKABU_GUID@@K@Z @ 0x6994AF40 (-GIT_UnregisterProgress@@YGJKABU_GUID@@K@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z @ 0x69A40C07 (-IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z.c)
 */

int __userpurge CPreviewThumbnailDevirtualizeSelectionWorkItem::DoWork@<eax>(
        int a1@<esi>,
        CPreviewThumbnailDevirtualizeSelectionWorkItem *this)
{
  CPreviewThumbnailDevirtualizeSelectionWorkItem *v2; // edi
  int EstimatedCount; // esi
  unsigned int *v4; // ebx
  unsigned int v5; // eax
  unsigned int v6; // ecx
  unsigned int v7; // edi
  int v9; // [esp+0h] [ebp-34h]
  const struct _GUID *v10; // [esp+4h] [ebp-30h]
  unsigned int v11; // [esp+8h] [ebp-2Ch]
  CPreviewThumbnailDevirtualizeSelectionWorkItem *v12; // [esp+14h] [ebp-20h] BYREF
  int v13; // [esp+18h] [ebp-1Ch] BYREF
  void *v14; // [esp+1Ch] [ebp-18h] BYREF
  int v15[4]; // [esp+20h] [ebp-14h] BYREF
  int v16; // [esp+30h] [ebp-4h]

  v2 = this;
  v12 = this;
  GIT_RegisterProgress((int)&_GUID_53f380e1_3cc3_4d8a_847d_aeeeeabb5d09, a1, (int *)this + 15, v9);
  v16 = 0;
  v14 = 0;
  if ( *((_DWORD *)this + 11) )
  {
    EstimatedCount = CMarshaledInterface::_Unmarshal(
                       (CPreviewThumbnailDevirtualizeSelectionWorkItem *)((char *)this + 44),
                       &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                       &v14,
                       1);
    if ( EstimatedCount >= 0 )
    {
      if ( *((_DWORD *)this + 19) )
      {
        v15[0] = 0;
        LOBYTE(v16) = 1;
        EstimatedCount = (*(int (__thiscall **)(_DWORD, void *, _DWORD, int *))(*(_DWORD *)v14 + 32))(
                           *(_DWORD *)(*(_DWORD *)v14 + 32),
                           v14,
                           0,
                           v15);
        if ( EstimatedCount >= 0 )
        {
          v13 = 1;
          v12 = (CPreviewThumbnailDevirtualizeSelectionWorkItem *)v15[0];
          Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)this + 12);
          EstimatedCount = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                             (_DWORD *)this + 12,
                             (int)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                             &v12,
                             &v13);
        }
        LOBYTE(v16) = 0;
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v15);
      }
      else
      {
        v4 = (unsigned int *)((char *)this + 52);
        EstimatedCount = IShellItemArray_GetEstimatedCount((_DWORD **)v14);
        if ( EstimatedCount >= 0 )
        {
          v5 = *v4;
          v6 = *((_DWORD *)this + 20);
          v13 = v5;
          if ( v5 >= v6 )
          {
            v5 = v6;
            v13 = v6;
          }
          *v4 = 0;
          v7 = 0;
          do
          {
            if ( v7 >= v5 )
              break;
            v15[0] = 0;
            LOBYTE(v16) = 2;
            EstimatedCount = (*(int (__thiscall **)(_DWORD, void *, unsigned int, int *))(*(_DWORD *)v14 + 32))(
                               *(_DWORD *)(*(_DWORD *)v14 + 32),
                               v14,
                               v7,
                               v15);
            if ( EstimatedCount >= 0 )
              ++*v4;
            LOBYTE(v16) = 0;
            ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v15);
            v5 = v13;
            ++v7;
          }
          while ( EstimatedCount >= 0 );
          v2 = v12;
        }
      }
    }
  }
  else
  {
    EstimatedCount = -2147467259;
  }
  GIT_UnregisterProgress((int)&_GUID_53f380e1_3cc3_4d8a_847d_aeeeeabb5d09, *((_DWORD *)v2 + 15), v10, v11);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v14);
  return EstimatedCount;
}
