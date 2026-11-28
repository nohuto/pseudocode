/*
 * XREFs of ?DoWork@CPreviewTitleAreaWorkItem@@UAGJXZ @ 0x69BED3C0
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
 *     ?_ExtractNullSelection@CPreviewTitleAreaWorkItem@@IAEXK@Z @ 0x69BEDFB2 (-_ExtractNullSelection@CPreviewTitleAreaWorkItem@@IAEXK@Z.c)
 *     ?_ExtractSelection@CPreviewTitleAreaWorkItem@@IAEXKPAUIShellItemArray@@@Z @ 0x69BEE18F (-_ExtractSelection@CPreviewTitleAreaWorkItem@@IAEXKPAUIShellItemArray@@@Z.c)
 */

HRESULT __userpurge CPreviewTitleAreaWorkItem::DoWork@<eax>(
        int a1@<ecx>,
        int a2@<esi>,
        CPreviewTitleAreaWorkItem *this)
{
  HRESULT v3; // ebx
  int v4; // ecx
  int v5; // ecx
  const struct _GUID *v7; // [esp+0h] [ebp-44h]
  unsigned int v8; // [esp+4h] [ebp-40h]
  struct IShellItemArray *v9; // [esp+10h] [ebp-34h] BYREF
  _BYTE v10[16]; // [esp+14h] [ebp-30h] BYREF
  _BYTE v11[28]; // [esp+24h] [ebp-20h] BYREF
  int v12; // [esp+40h] [ebp-4h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      (const EVENT_DESCRIPTOR *)PreviewPane_MetadataExtractorDoWork_Start,
      a1,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  GIT_RegisterProgress((int)&_GUID_9800906a_0ff7_4bf3_8c75_665b304c2fb7, a2, (int *)this + 22, a1);
  v3 = PSCreateMemoryPropertyStore(&_GUID_3017056d_9a91_4e90_937d_746c72abbf4f, (void **)this + 12);
  if ( v3 >= 0 )
  {
    if ( *((_DWORD *)this + 25) )
    {
      v12 = 0;
      v9 = 0;
      if ( *((_DWORD *)this + 11) )
      {
        v3 = CMarshaledInterface::_Unmarshal(
               (CPreviewTitleAreaWorkItem *)((char *)this + 44),
               &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
               (void **)&v9,
               1);
        if ( v3 >= 0 )
          CPreviewTitleAreaWorkItem::_ExtractSelection(this, *((_DWORD *)this + 25), v9);
      }
      else
      {
        v3 = -2147467259;
      }
      v12 = -1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v9);
    }
    else
    {
      CPreviewTitleAreaWorkItem::_ExtractNullSelection(this, *((_DWORD *)this + 24));
    }
  }
  v4 = *((_DWORD *)this + 15);
  if ( v4
    && (*(int (__thiscall **)(_DWORD, int, const wchar_t *, _DWORD, int))(*(_DWORD *)v4 + 12))(
         *(_DWORD *)(*(_DWORD *)v4 + 12),
         v4,
         L"PreviewTitleAreaWorkItem",
         0,
         1) >= 0 )
  {
    *((_BYTE *)this + 64) = 1;
  }
  GIT_UnregisterProgress((int)&_GUID_9800906a_0ff7_4bf3_8c75_665b304c2fb7, *((_DWORD *)this + 22), v7, v8);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v5,
      (const EVENT_DESCRIPTOR *)PreviewPane_MetadataExtractorDoWork_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  return v3;
}
