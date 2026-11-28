/*
 * XREFs of ?_CopyResName@CNetFolderUI@@CGPAGPBUIDNETRESOURCE@@PAGI@Z @ 0x69C25072
 * Callers:
 *     ?GetUIObjectOf@CNetFolderUI@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69C24800 (-GetUIObjectOf@CNetFolderUI@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?_ItemDFMCallBack@CNetFolderUI@@CGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69C25190 (-_ItemDFMCallBack@CNetFolderUI@@CGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?_PrinterDFMCallBack@CNetFolderUI@@CGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69C25400 (-_PrinterDFMCallBack@CNetFolderUI@@CGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?_ValidateIDNetResource@CNetFolderUI@@CGPBUIDNETRESOURCE@@PBU2@@Z @ 0x69C255D6 (-_ValidateIDNetResource@CNetFolderUI@@CGPBUIDNETRESOURCE@@PBU2@@Z.c)
 */

char *__userpurge CNetFolderUI::_CopyResName@<eax>(
        char *a1@<edx>,
        int a2@<ecx>,
        unsigned int a3@<ebx>,
        const struct IDNETRESOURCE *a4,
        unsigned __int16 *a5,
        unsigned int a6)
{
  char v8; // bl
  const char *v9; // esi
  unsigned int v10; // ecx
  char *v11; // edx
  const struct IDNETRESOURCE *v14; // [esp+0h] [ebp-8h]
  const unsigned __int16 *v15; // [esp+0h] [ebp-8h]

  *(_WORD *)a1 = 0;
  if ( CNetFolderUI::_ValidateIDNetResource(v14) )
  {
    v8 = *(_BYTE *)(a2 + 4);
    v9 = (const char *)(a2 + 5);
    if ( (v8 & 0x10) != 0 )
    {
      v10 = strlen(v9);
      v11 = (char *)&v9[v10 + 1];
      if ( v8 < 0 )
        v11 = (char *)&v9[v10 + 2 + strlen(&v9[v10 + 1])];
      if ( (v8 & 0x40) != 0 )
        v11 += strlen(v11) + 1;
      StringCchCopyW(260, a1, (unsigned __int16 *)v11, a3, v15);
    }
    else
    {
      SHAnsiToUnicode(v9, (PWSTR)a1, 260);
    }
  }
  return a1;
}
