/*
 * XREFs of ?DUI_LoadUIFileFromResources@@YGJPAUHINSTANCE__@@IPAPAG@Z @ 0x698B88BE
 * Callers:
 *     ?UpdateStyle@@YGJPAPAUHINSTANCE__@@@Z @ 0x698B1034 (-UpdateStyle@@YGJPAPAUHINSTANCE__@@@Z.c)
 *     ?GetLayoutDefinition@CCommonLayoutDefinition@@UAGJPAPAUIUnknown@@@Z @ 0x698B8360 (-GetLayoutDefinition@CCommonLayoutDefinition@@UAGJPAPAUIUnknown@@@Z.c)
 *     ?AdjustLayout@CCommonLayoutModifier@@UAGJPAUIUnknown@@PAPAU2@@Z @ 0x698B8580 (-AdjustLayout@CCommonLayoutModifier@@UAGJPAUIUnknown@@PAPAU2@@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x699060AC (--$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 */

unsigned int __userpurge DUI_LoadUIFileFromResources@<eax>(
        unsigned __int16 a1@<dx>,
        HMODULE a2@<ecx>,
        PWSTR *a3,
        unsigned int a4,
        unsigned __int16 **a5)
{
  HRSRC ResourceW; // eax
  HGLOBAL Resource; // eax
  const CHAR *v8; // edi
  int v9; // esi
  signed int LastError; // eax
  HRSRC hResInfo; // [esp+Ch] [ebp-4h]
  HRSRC hResInfoa; // [esp+Ch] [ebp-4h]

  *a3 = 0;
  ResourceW = FindResourceW(a2, (LPCWSTR)a1, L"UIFILE");
  hResInfo = ResourceW;
  if ( ResourceW && (Resource = LoadResource(a2, ResourceW)) != 0 && (v8 = (const CHAR *)LockResource(Resource)) != 0 )
  {
    hResInfoa = (HRSRC)(SizeofResource(a2, hResInfo) + 1);
    v9 = _AllocArray<unsigned short,CTLocalAllocPolicy>(hResInfoa, a3);
    if ( v9 >= 0 )
      SHAnsiToUnicode(v8, *a3, (int)hResInfoa);
  }
  else
  {
    LastError = GetLastError();
    v9 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  return v9;
}
