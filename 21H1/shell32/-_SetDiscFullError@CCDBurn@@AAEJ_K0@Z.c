/*
 * XREFs of ?_SetDiscFullError@CCDBurn@@AAEJ_K0@Z @ 0x69A334B1
 * Callers:
 *     ?_AddStagedFilesToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@@Z @ 0x69A2BB54 (-_AddStagedFilesToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@@Z.c)
 *     ?_VerifyEnoughSpaceOnDisc@CCDBurn@@AAEJ_K@Z @ 0x69A34930 (-_VerifyEnoughSpaceOnDisc@CCDBurn@@AAEJ_K@Z.c)
 * Callees:
 *     _ShellConstructMessageStringW @ 0x698BEC27 (_ShellConstructMessageStringW.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CCDBurn::_SetDiscFullError(IPropertyBag **this, unsigned __int64 qdw, LONGLONG a3)
{
  LONGLONG v3; // kr00_8
  unsigned int v4; // ecx
  unsigned int v5; // eax
  WCHAR *v6; // esi
  WCHAR pszBuf[40]; // [esp+10h] [ebp-A4h] BYREF
  WCHAR v10[40]; // [esp+60h] [ebp-54h] BYREF

  v3 = qdw;
  if ( qdw < 0x280000000LL )
  {
    if ( qdw >= 0x40000000 )
    {
      v4 = qdw - a3;
      if ( (qdw - a3) >> 32 )
        goto LABEL_12;
      v5 = 10485760;
    }
    else
    {
      if ( qdw < 0x6400000 )
        goto LABEL_12;
      v4 = qdw - a3;
      if ( (qdw - a3) >> 32 )
        goto LABEL_12;
      v5 = 0x100000;
    }
  }
  else
  {
    v4 = qdw - a3;
    if ( (qdw - a3) >> 32 )
      goto LABEL_12;
    v5 = 104857600;
  }
  if ( v4 < v5 )
    v3 = v5 + a3;
LABEL_12:
  StrFormatByteSizeW(v3, pszBuf, 0x28u);
  StrFormatByteSizeW(a3, v10, 0x28u);
  v6 = (WCHAR *)ShellConstructMessageStringW((int)g_hinst, 12576, pszBuf, v10);
  if ( v6 )
  {
    PSPropertyBag_WriteStr(this[152], L"ChangeFilesText", v6);
    LocalFree(v6);
  }
  return -2147024784;
}
