/*
 * XREFs of ?DoWork@CMetadataExtractorWorkItem@@UAGJXZ @ 0x69BEA940
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x698C6D13 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?GIT_RegisterProgress@@YGJKABU_GUID@@PAKW4tagBPASCODE@@@Z @ 0x6994AEA7 (-GIT_RegisterProgress@@YGJKABU_GUID@@PAKW4tagBPASCODE@@@Z.c)
 *     ?GIT_UnregisterProgress@@YGJKABU_GUID@@K@Z @ 0x6994AF40 (-GIT_UnregisterProgress@@YGJKABU_GUID@@K@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_ExtractNullSelection@CMetadataExtractorWorkItem@@IAEXK@Z @ 0x69A0F38D (-_ExtractNullSelection@CMetadataExtractorWorkItem@@IAEXK@Z.c)
 *     ?_ExtractSelection@CMetadataExtractorWorkItem@@IAEXKPAUIShellItemArray@@@Z @ 0x69BEBC89 (-_ExtractSelection@CMetadataExtractorWorkItem@@IAEXKPAUIShellItemArray@@@Z.c)
 */

HRESULT __thiscall CMetadataExtractorWorkItem::DoWork(void *ecx0, CMetadataExtractorWorkItem *this)
{
  HRESULT v2; // ebx
  int v3; // eax
  int v4; // ecx
  const struct _GUID *v6; // [esp+0h] [ebp-44h]
  unsigned int v7; // [esp+4h] [ebp-40h]
  struct IShellItemArray *v8; // [esp+10h] [ebp-34h] BYREF
  _BYTE v9[16]; // [esp+14h] [ebp-30h] BYREF
  _BYTE v10[28]; // [esp+24h] [ebp-20h] BYREF
  int v11; // [esp+40h] [ebp-4h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)ecx0,
      (const EVENT_DESCRIPTOR *)PreviewPane_MetadataExtractorDoWork_Start,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  GIT_RegisterProgress((int)&_GUID_1888049c_721c_431e_9a63_78fe745d1eea, 1, (int *)this + 24, (int)ecx0);
  v2 = PSCreateMemoryPropertyStore(&_GUID_3017056d_9a91_4e90_937d_746c72abbf4f, (void **)this + 12);
  if ( v2 >= 0 )
  {
    if ( *((_DWORD *)this + 27) )
    {
      v11 = 0;
      v8 = 0;
      if ( *((_DWORD *)this + 11) )
      {
        v2 = CMarshaledInterface::_Unmarshal(
               (CMetadataExtractorWorkItem *)((char *)this + 44),
               &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
               (void **)&v8,
               1);
        if ( v2 >= 0 )
          CMetadataExtractorWorkItem::_ExtractSelection(this, *((_DWORD *)this + 27), v8);
      }
      else
      {
        v2 = -2147467259;
      }
      v11 = -1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v8);
    }
    else
    {
      CMetadataExtractorWorkItem::_ExtractNullSelection(this, *((_DWORD *)this + 26));
    }
  }
  if ( !*((_DWORD *)this + 17) )
    *((_DWORD *)this + 17) = 1;
  v3 = *((_DWORD *)this + 15);
  if ( v3 )
  {
    (*(void (__thiscall **)(_DWORD, int, const wchar_t *, _DWORD, int))(*(_DWORD *)v3 + 12))(
      *(_DWORD *)(*(_DWORD *)v3 + 12),
      v3,
      L"MetadataExtractorWorkItem",
      0,
      1);
    *((_DWORD *)this + 16) = 1;
  }
  GIT_UnregisterProgress((int)&_GUID_1888049c_721c_431e_9a63_78fe745d1eea, *((_DWORD *)this + 24), v6, v7);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      (const EVENT_DESCRIPTOR *)PreviewPane_MetadataExtractorDoWork_Stop,
      v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  return v2;
}
