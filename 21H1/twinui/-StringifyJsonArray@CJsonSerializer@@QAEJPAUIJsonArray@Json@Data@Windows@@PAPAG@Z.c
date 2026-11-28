/*
 * XREFs of ?StringifyJsonArray@CJsonSerializer@@QAEJPAUIJsonArray@Json@Data@Windows@@PAPAG@Z @ 0x1020C30F
 * Callers:
 *     ?SerializeLocalFeatureInfo@CJsonSerializer@@QAEJPAUIObjectArray@@PAPAG@Z @ 0x1020AC56 (-SerializeLocalFeatureInfo@CJsonSerializer@@QAEJPAUIObjectArray@@PAPAG@Z.c)
 *     ?SerializeLocalWeightInfo@CJsonSerializer@@QAEJPAUIObjectArray@@NPAPAG@Z @ 0x1020AF44 (-SerializeLocalWeightInfo@CJsonSerializer@@QAEJPAUIObjectArray@@NPAPAG@Z.c)
 *     ?_FlushLayoutQueueToXml@CUploadQueueManager@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAI@Z @ 0x102100FE (-_FlushLayoutQueueToXml@CUploadQueueManager@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _McTemplateU0z_EventWriteTransfer@12 @ 0x101C76FF (_McTemplateU0z_EventWriteTransfer@12.c)
 */

int __thiscall CJsonSerializer::StringifyJsonArray(
        CJsonSerializer *this,
        struct Windows::Data::Json::IJsonArray *a2,
        unsigned __int16 **a3)
{
  signed int v3; // esi
  int v4; // esi
  unsigned __int16 *StringRawBuffer; // eax
  unsigned int v6; // kr00_4
  int v7; // ecx
  HSTRING string; // [esp+Ch] [ebp-8h] BYREF
  int v10; // [esp+10h] [ebp-4h] BYREF

  v10 = 0;
  *a3 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  v3 = (**(int (__thiscall ***)(_DWORD, struct Windows::Data::Json::IJsonArray *, GUID *, int *))a2)(
         **(_DWORD **)a2,
         a2,
         &_GUID_a3219ecb_f0b3_4dcd_beee_19d48cd3ed1e,
         &v10);
  if ( v3 >= 0 )
  {
    v4 = v10;
    WindowsDeleteString(0);
    string = 0;
    v3 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v4 + 28))(
           *(_DWORD *)(*(_DWORD *)v4 + 28),
           v4,
           &string);
    if ( v3 >= 0 )
    {
      StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0);
      v6 = wcslen(StringRawBuffer);
      v3 = _AllocStringWorker<CTCoAllocPolicy>(StringRawBuffer, v6, v7, a3);
      if ( v3 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0z_EventWriteTransfer(
          (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
          (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogLayoutJSONPayload,
          *a3);
    }
    WindowsDeleteString(string);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  return v3;
}
