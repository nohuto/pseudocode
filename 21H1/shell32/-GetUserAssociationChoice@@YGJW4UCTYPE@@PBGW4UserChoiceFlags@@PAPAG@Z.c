/*
 * XREFs of ?GetUserAssociationChoice@@YGJW4UCTYPE@@PBGW4UserChoiceFlags@@PAPAG@Z @ 0x69962A75
 * Callers:
 *     ?_QueryCurrentUserDefault@@YGJPBGW4ASSOCIATIONTYPE@@PAPAG@Z @ 0x69962A31 (-_QueryCurrentUserDefault@@YGJPBGW4ASSOCIATIONTYPE@@PAPAG@Z.c)
 *     ?_ReapplyUserAssociationsXml@@YGJPAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x69998492 (-_ReapplyUserAssociationsXml@@YGJPAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?IsFileExtension@@YGHPBG@Z @ 0x69926999 (-IsFileExtension@@YGHPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z @ 0x6995E7F6 (-SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??_GCUserChoice@@QAEPAXI@Z @ 0x69A6DB2E (--_GCUserChoice@@QAEPAXI@Z.c)
 */

unsigned int __fastcall GetUserAssociationChoice(int a1, va_list a2, unsigned int a3, unsigned __int16 *a4)
{
  int v4; // esi
  va_list v5; // edi
  int v6; // ecx
  void *v7; // ebx
  unsigned int v8; // ecx
  _WORD *v9; // ecx
  _WORD *v10; // edx
  void **v13; // [esp+0h] [ebp-224h]
  unsigned int *v14; // [esp+4h] [ebp-220h]
  unsigned __int16 v16[260]; // [esp+18h] [ebp-20Ch] BYREF

  v4 = -2147024809;
  *(_DWORD *)a4 = 0;
  v5 = a2;
  if ( a1 < 0 )
    return v4;
  if ( a1 > 1 )
  {
    if ( a1 == 2 )
    {
      v4 = StringCchPrintfW(
             a2,
             v16,
             260,
             L"Software\\Microsoft\\Windows\\Shell\\Associations\\MIMEAssociations\\%s\\UserChoice",
             a2);
      if ( v4 >= 0 )
        return SHRegAllocData(v16, HKEY_CURRENT_USER, (const WCHAR *)&stru_6984D278, 2u, a4, v6, v13, v14);
    }
    return v4;
  }
  if ( a1 )
  {
    v7 = operator new(0x10u, (const struct std::nothrow_t *)&std::nothrow);
    if ( v7 )
    {
      *(_DWORD *)v7 = 0;
      *((_DWORD *)v7 + 1) = 0;
      *((_DWORD *)v7 + 2) = 0;
      *((_DWORD *)v7 + 3) = 0;
      *((_DWORD *)v7 + 1) = 0;
      *((_DWORD *)v7 + 2) = 0;
      *((_DWORD *)v7 + 3) = 0;
      *(_DWORD *)v7 = &CUserChoiceForUrlAssociation::`vftable';
      goto LABEL_12;
    }
  }
  else
  {
    if ( !IsFileExtension(a2) )
      return v4;
    v7 = operator new(0x10u, (const struct std::nothrow_t *)&std::nothrow);
    if ( v7 )
    {
      *(_DWORD *)v7 = 0;
      *((_DWORD *)v7 + 1) = 0;
      *((_DWORD *)v7 + 2) = 0;
      *((_DWORD *)v7 + 3) = 0;
      *((_DWORD *)v7 + 1) = 0;
      *((_DWORD *)v7 + 2) = 0;
      *((_DWORD *)v7 + 3) = 0;
      *(_DWORD *)v7 = &CUserChoiceForFileAssociation::`vftable';
LABEL_12:
      v5 = a2;
      goto LABEL_14;
    }
  }
  v7 = 0;
LABEL_14:
  v4 = -2147024882;
  if ( v7 )
  {
    v4 = (**(int (__thiscall ***)(void *, va_list, unsigned int))v7)(v7, v5, a3);
    if ( v4 >= 0 )
    {
      v9 = (_WORD *)*((_DWORD *)v7 + 1);
      v10 = v9 + 1;
      while ( *v9++ )
        ;
      v4 = _AllocStringWorker<CTCoAllocPolicy>(*((const WCHAR **)v7 + 1), v9 - v10, v9 - v10, (char **)a4);
    }
    CUserChoice::`scalar deleting destructor'((CUserChoice *)v7, v8);
  }
  return v4;
}
