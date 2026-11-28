/*
 * XREFs of ?Next@CEnumFolderItems@@UAGJKPAUtagVARIANT@@PAK@Z @ 0x69CCC8B0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CFolderItem_Create@@YGJPAVCFolder@@PBU_ITEMID_CHILD@@PAPAUFolderItem@@@Z @ 0x69CC770F (-CFolderItem_Create@@YGJPAVCFolder@@PBU_ITEMID_CHILD@@PAPAUFolderItem@@@Z.c)
 *     ?_EnsureItem@CFolderItems@@MAEJIPAPAU_ITEMID_CHILD@@@Z @ 0x69CCCAB0 (-_EnsureItem@CFolderItems@@MAEJIPAPAU_ITEMID_CHILD@@@Z.c)
 */

int __stdcall CEnumFolderItems::Next(CEnumFolderItems *this, unsigned int a2, struct tagVARIANT *a3, unsigned int *a4)
{
  CEnumFolderItems *v4; // edx
  unsigned int v5; // esi
  unsigned int *v6; // eax
  int v7; // ebx
  unsigned int v8; // edi
  struct CFolder *v10; // ecx
  int v11; // eax
  const struct _ITEMID_CHILD *v12; // [esp+0h] [ebp-24h]
  struct FolderItem **v13; // [esp+4h] [ebp-20h]
  struct _ITEMID_CHILD *v15; // [esp+18h] [ebp-Ch] BYREF
  void *v16; // [esp+1Ch] [ebp-8h] BYREF

  v4 = this;
  v5 = 0;
  v6 = a4;
  v7 = 0;
  v8 = a2;
  if ( !a4 && a2 != 1 )
    return -2147467261;
  if ( a2 )
  {
    do
    {
      if ( CFolderItems::_EnsureItem(*((CFolderItems **)v4 + 2), v8 + *((_DWORD *)v4 + 3) - 1, &v15) )
        break;
      v10 = *(struct CFolder **)(*((_DWORD *)this + 2) + 40);
      if ( !v10 )
        break;
      v16 = 0;
      v11 = CFolderItem_Create(v15, v10, &v16, v12, v13);
      v4 = this;
      v7 = v11;
      ++*((_DWORD *)this + 3);
      if ( v11 < 0 )
        return v7;
      a3->lVal = (LONG)v16;
      a3->vt = 9;
      ++v5;
      ++a3;
      --v8;
    }
    while ( v8 );
    if ( v7 < 0 )
      return v7;
    v6 = a4;
  }
  if ( v6 )
    *v6 = v5;
  return v5 == 0;
}
