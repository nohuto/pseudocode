/*
 * XREFs of ?StringCchCatExW@@YGJPAGIPBGPAPAGPAIK@Z @ 0x103052E0
 * Callers:
 *     ?GetDisplayNameOf@CAppInstanceFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x10304170 (-GetDisplayNameOf@CAppInstanceFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 * Callees:
 *     ?EnableModeless@CAppInstanceView@@UAGJH@Z @ 0x100D0C50 (-EnableModeless@CAppInstanceView@@UAGJH@Z.c)
 *     StringLengthWorkerW_0 @ 0x1012FC0C (StringLengthWorkerW_0.c)
 *     StringCopyWorkerW_1 @ 0x10145978 (StringCopyWorkerW_1.c)
 *     StringValidateDestW @ 0x101459D7 (StringValidateDestW.c)
 */

HRESULT __userpurge StringCchCatExW@<eax>(
        int a1@<edx>,
        const wchar_t *a2@<ecx>,
        size_t *a3@<ebx>,
        unsigned __int16 *cchDest,
        _DWORD *cchDest_4,
        unsigned __int16 *a6,
        unsigned __int16 **a7,
        unsigned int *a8,
        unsigned int a9)
{
  CAppInstanceView *v10; // ecx
  HRESULT v11; // esi
  HRESULT v12; // eax
  int v13; // eax
  char *v14; // ebx
  unsigned int v15; // edi
  int v16; // edx
  unsigned int v17; // ecx
  __int128 v20; // [esp+0h] [ebp-10h] BYREF

  HIDWORD(v20) = a2;
  v11 = StringValidateDestW(a2, v20, *((const size_t *)&v20 + 1));
  if ( v11 < 0 )
  {
    v13 = 0;
  }
  else
  {
    v12 = StringLengthWorkerW_0((STRSAFE_PCNZWCH)&v20 + 4, v20, (size_t *)DWORD2(v20));
    v10 = (CAppInstanceView *)HIDWORD(v20);
    v11 = v12;
    v13 = DWORD2(v20);
  }
  if ( v11 < 0 )
    return v11;
  v14 = (char *)v10 + 2 * v13;
  v15 = a1 - v13;
  v11 = CAppInstanceView::EnableModeless(v10, (int)v10);
  if ( v11 < 0 )
    goto LABEL_13;
  if ( v15 > 1 )
  {
    HIDWORD(v20) = v16;
    v11 = StringCopyWorkerW_1(
            (STRSAFE_LPWSTR)&v20 + 6,
            __PAIR64__(v17, (unsigned int)cchDest),
            a3,
            (STRSAFE_PCNZWCH)v20,
            *(size_t *)((char *)&v20 + 4));
    v15 -= HIDWORD(v20);
    v14 += 2 * HIDWORD(v20);
    if ( v11 < 0 )
      goto LABEL_13;
  }
  else if ( *cchDest != (_WORD)v16 )
  {
    if ( !HIDWORD(v20) )
      return -2147024809;
    v11 = -2147024774;
  }
  if ( v11 < 0 )
  {
LABEL_13:
    if ( v11 != -2147024774 )
      return v11;
  }
  if ( cchDest_4 )
    *cchDest_4 = v14;
  if ( a6 )
    *(_DWORD *)a6 = v15;
  return v11;
}
