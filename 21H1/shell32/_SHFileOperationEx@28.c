/*
 * XREFs of _SHFileOperationEx@28 @ 0x69A66862
 * Callers:
 *     ?_DoDropOperation@CCDBurn@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@H@Z @ 0x69A2DD79 (-_DoDropOperation@CCDBurn@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@H@Z.c)
 *     ?Do@CApplyPropertiesUndoUnit@@UAGJPAUIOleUndoManager@@@Z @ 0x69AB5CF0 (-Do@CApplyPropertiesUndoUnit@@UAGJPAUIOleUndoManager@@@Z.c)
 *     ?_RemoveProperties@CSummaryPage@@AAEJXZ @ 0x69B41541 (-_RemoveProperties@CSummaryPage@@AAEJXZ.c)
 *     ?_Save@CSummaryPage@@AAEJXZ @ 0x69B418C7 (-_Save@CSummaryPage@@AAEJXZ.c)
 *     ?_PersistCore@CPreviewMetadataInner@@IAEJXZ @ 0x69BEC770 (-_PersistCore@CPreviewMetadataInner@@IAEJXZ.c)
 *     ?_CreateFromStorage@CNewMenu@@AAEJPAUHWND__@@PBGPAUNEWFILEINFO@@PAUNEWOBJECTINFO@@@Z @ 0x69C7A1B8 (-_CreateFromStorage@CNewMenu@@AAEJPAUHWND__@@PBGPAUNEWFILEINFO@@PAUNEWOBJECTINFO@@@Z.c)
 *     ?_SelectAndPostProcess@CNewMenu@@AAEJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@HPAUINewObjectHandler@@@Z @ 0x69C7C222 (-_SelectAndPostProcess@CNewMenu@@AAEJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@HPAUINewObjectHandler@@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHCreateFileOperation@@YGJPAUHWND__@@KABU_GUID@@PAPAX@Z @ 0x69A602C3 (-SHCreateFileOperation@@YGJPAUHWND__@@KABU_GUID@@PAPAX@Z.c)
 */

HRESULT __fastcall SHFileOperationEx(unsigned int a1, int a2, int a3, int a4, int a5, HWND a6, int a7)
{
  HRESULT v7; // ebx
  unsigned int v9; // edi
  unsigned int v10; // edi
  unsigned int v11; // edi
  int v12; // eax
  const struct _GUID *v14; // [esp+0h] [ebp-2Ch]
  void **v15; // [esp+4h] [ebp-28h]
  int v16; // [esp+14h] [ebp-18h]
  void *v18; // [esp+20h] [ebp-Ch] BYREF
  unsigned int v19; // [esp+24h] [ebp-8h] BYREF

  v7 = -2147024809;
  if ( !a1 || a1 > 4 && a1 - 6 > 1 )
    return v7;
  v7 = SHCreateFileOperation(a5, (int)a6, a7, a6, (unsigned int)&v18, v14, v15);
  if ( v7 < 0 )
    return v7;
  v19 = 0;
  v16 = -2147467259;
  if ( a7 )
    v16 = (*(int (__thiscall **)(_DWORD, void *, int, unsigned int *))(*(_DWORD *)v18 + 12))(
            *(_DWORD *)(*(_DWORD *)v18 + 12),
            v18,
            a7,
            &v19);
  if ( a3 )
    v7 = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v18 + 32))(*(_DWORD *)(*(_DWORD *)v18 + 32), v18, a3);
  if ( v7 >= 0 )
  {
    v9 = a1 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          if ( v11 != 3 )
          {
            v7 = -2147467263;
            goto LABEL_22;
          }
          v12 = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v18 + 44))(
                  *(_DWORD *)(*(_DWORD *)v18 + 44),
                  v18,
                  a2);
        }
        else
        {
          v12 = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v18 + 76))(
                  *(_DWORD *)(*(_DWORD *)v18 + 76),
                  v18,
                  a2);
        }
      }
      else
      {
        v12 = (*(int (__thiscall **)(_DWORD, void *, int, int))(*(_DWORD *)v18 + 68))(
                *(_DWORD *)(*(_DWORD *)v18 + 68),
                v18,
                a2,
                a4);
      }
    }
    else
    {
      v12 = (*(int (__thiscall **)(_DWORD, void *, int, int))(*(_DWORD *)v18 + 60))(
              *(_DWORD *)(*(_DWORD *)v18 + 60),
              v18,
              a2,
              a4);
    }
    v7 = v12;
    if ( v12 >= 0 )
      v7 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 84))(*(_DWORD *)(*(_DWORD *)v18 + 84), v18);
  }
LABEL_22:
  if ( v16 >= 0 )
    (*(void (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v18 + 16))(
      *(_DWORD *)(*(_DWORD *)v18 + 16),
      v18,
      v19);
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
  return v7;
}
