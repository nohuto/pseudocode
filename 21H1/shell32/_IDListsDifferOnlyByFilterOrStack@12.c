/*
 * XREFs of _IDListsDifferOnlyByFilterOrStack@12 @ 0x69A52711
 * Callers:
 *     ?NavigateToIDList@CDefView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A0F750 (-NavigateToIDList@CDefView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?ILIsHiddenEqual@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x6993A1A8 (-ILIsHiddenEqual@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     ?GetNonFilteredRoot@@YGJPBU_ITEMIDLIST_ABSOLUTE@@HPAPAU1@@Z @ 0x69A3F528 (-GetNonFilteredRoot@@YGJPBU_ITEMIDLIST_ABSOLUTE@@HPAPAU1@@Z.c)
 */

BOOL __userpurge IDListsDifferOnlyByFilterOrStack@<eax>(int pidl1@<ecx>, int pidl2@<edx>, int a3@<esi>, int a4)
{
  ITEMIDLIST *v4; // edi
  ITEMIDLIST *v5; // ebx
  BOOL result; // eax
  int v7; // [esp+0h] [ebp-14h]
  int v8; // [esp+0h] [ebp-14h]
  struct _ITEMIDLIST_ABSOLUTE **v9; // [esp+4h] [ebp-10h]
  struct _ITEMIDLIST_ABSOLUTE **v10; // [esp+4h] [ebp-10h]
  BOOL v11; // [esp+8h] [ebp-Ch]
  LPVOID v12; // [esp+Ch] [ebp-8h] BYREF
  LPVOID pv; // [esp+10h] [ebp-4h] BYREF

  v4 = (ITEMIDLIST *)pidl2;
  v5 = (ITEMIDLIST *)pidl1;
  result = ILIsHiddenEqual(pidl1, pidl2, -4);
  if ( result )
  {
    GetNonFilteredRoot(1, &v5->mkid.cb, v4, a3, (const struct _ITEMIDLIST_ABSOLUTE *)&v12, v7, v9);
    GetNonFilteredRoot(1, &v4->mkid.cb, v4, a3, (const struct _ITEMIDLIST_ABSOLUTE *)&pv, v8, v10);
    if ( pv )
      v4 = (ITEMIDLIST *)pv;
    if ( v12 )
      v5 = (ITEMIDLIST *)v12;
    v11 = ILIsEqual(v5, v4);
    CoTaskMemFree(pv);
    CoTaskMemFree(v12);
    return v11;
  }
  return result;
}
