/*
 * XREFs of s_LSCTToFolderType @ 0x69C9954B
 * Callers:
 *     ?GetState@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x698AF5C0 (-GetState@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C98950 (-Invoke@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall s_LSCTToFolderType(int a1, unsigned int *a2)
{
  int result; // eax
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  unsigned int *v7; // edi
  const GUID *v8; // esi
  _DWORD *v9; // edi
  unsigned __int16 *p_Data2; // esi

  result = 0;
  v3 = a1 - 8;
  if ( !v3 )
  {
    v8 = &FOLDERTYPEID_Generic;
    goto LABEL_12;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    v8 = &FOLDERTYPEID_Documents;
    goto LABEL_12;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v8 = &FOLDERTYPEID_Music;
    goto LABEL_12;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v8 = &FOLDERTYPEID_Pictures;
LABEL_12:
    v7 = a2;
    goto LABEL_13;
  }
  v7 = a2;
  if ( v6 == 1 )
  {
    v8 = &FOLDERTYPEID_Videos;
  }
  else
  {
    result = -2147024809;
    v8 = &GUID_NULL;
  }
LABEL_13:
  *v7 = v8->Data1;
  p_Data2 = &v8->Data2;
  v9 = v7 + 1;
  *v9 = *(_DWORD *)p_Data2;
  p_Data2 += 2;
  *++v9 = *(_DWORD *)p_Data2;
  v9[1] = *((_DWORD *)p_Data2 + 1);
  return result;
}
