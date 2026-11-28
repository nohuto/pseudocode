/*
 * XREFs of ?GetSizeInBytes@TemplateDownloadHelpers@@YGJPAUIStream@@PAI@Z @ 0x10204B6E
 * Callers:
 *     ?ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YGJPAUIStream@@AAVCSimpleCaseInsensitiveOrdinalStringArray@@PAVCTemplateDownloader@@_N@Z @ 0x102053F0 (-ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YGJPAUIStream@@AAVCSimpleCaseInsensitiveOrdi.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall TemplateDownloadHelpers::GetSizeInBytes(IStream *a1, _DWORD *a2)
{
  HRESULT v3; // esi
  _BYTE pv[4]; // [esp+8h] [ebp-4h] BYREF

  v3 = IStream_Read(a1, pv, 4u);
  if ( v3 >= 0 )
    *a2 = pv[3] + ((pv[2] + ((pv[1] + (pv[0] << 8)) << 8)) << 8);
  return v3;
}
