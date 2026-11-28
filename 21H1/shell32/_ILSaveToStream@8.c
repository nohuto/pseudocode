/*
 * XREFs of _ILSaveToStream@8 @ 0x69AAB900
 * Callers:
 *     ?_SaveToPropertyBag@CDefViewPersistHistory@@AAEXPAUIPropertyBag@@@Z @ 0x698B1165 (-_SaveToPropertyBag@CDefViewPersistHistory@@AAEXPAUIPropertyBag@@@Z.c)
 *     ?Save@CByValueConfirmationInterrupt@@UAGJPAUIStream@@H@Z @ 0x69BD34C0 (-Save@CByValueConfirmationInterrupt@@UAGJPAUIStream@@H@Z.c)
 *     ?Save@CByValueSingleConflictInterrupt@@UAGJPAUIStream@@H@Z @ 0x69BD3590 (-Save@CByValueSingleConflictInterrupt@@UAGJPAUIStream@@H@Z.c)
 *     ?InvokeCommand@CCopyMoveToMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69C73D10 (-InvokeCommand@CCopyMoveToMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?s_SavePIDL@CFileSource@@CGJPAVCMultiSzBuilderW@@PBGPBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69CFABC3 (-s_SavePIDL@CFileSource@@CGJPAVCMultiSzBuilderW@@PBGPBU_ITEMIDLIST_RELATIVE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x6993F0FA (-ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall ILSaveToStream(IStream *pstm, LPCITEMIDLIST pidl)
{
  HRESULT result; // eax
  unsigned int v3; // [esp+8h] [ebp-8h] BYREF

  v3 = ILGetSizeAndDepth(&pidl->mkid.cb, 0);
  if ( v3 > 0xFFFF )
    return -2147317563;
  result = ((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, const void *, ULONG, ULONG *), IStream *, unsigned int *, int, _DWORD))pstm->Write)(
             pstm->Write,
             pstm,
             &v3,
             2,
             0);
  if ( result >= 0 )
  {
    if ( v3 )
      return ((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, const void *, ULONG, ULONG *), IStream *, LPCITEMIDLIST, unsigned int, _DWORD))pstm->Write)(
               pstm->Write,
               pstm,
               pidl,
               v3,
               0);
  }
  return result;
}
