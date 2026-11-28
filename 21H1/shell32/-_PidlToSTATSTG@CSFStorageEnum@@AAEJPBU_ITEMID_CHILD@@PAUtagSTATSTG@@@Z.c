/*
 * XREFs of ?_PidlToSTATSTG@CSFStorageEnum@@AAEJPBU_ITEMID_CHILD@@PAUtagSTATSTG@@@Z @ 0x69C43C62
 * Callers:
 *     ?Next@CSFStorageEnum@@UAGJKPAUtagSTATSTG@@PAK@Z @ 0x69C43470 (-Next@CSFStorageEnum@@UAGJKPAUtagSTATSTG@@PAK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?GetBytesProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAXI@Z @ 0x69A811AC (-GetBytesProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAXI@Z.c)
 */

int __thiscall CSFStorageEnum::_PidlToSTATSTG(
        CSFStorageEnum *this,
        const struct _ITEMID_CHILD *a2,
        struct tagSTATSTG *ppwsz)
{
  int result; // eax
  bool v5; // zf
  size_t v6; // [esp-4h] [ebp-26Ch]
  void *v7; // [esp+0h] [ebp-268h]
  unsigned int v8; // [esp+4h] [ebp-264h]
  _BYTE v9[4]; // [esp+10h] [ebp-258h] BYREF
  FILETIME v10; // [esp+14h] [ebp-254h]
  FILETIME v11; // [esp+1Ch] [ebp-24Ch]
  FILETIME v12; // [esp+24h] [ebp-244h]
  DWORD v13; // [esp+2Ch] [ebp-23Ch]
  DWORD v14; // [esp+30h] [ebp-238h]
  WCHAR psz[276]; // [esp+3Ch] [ebp-22Ch] BYREF

  LODWORD(v6) = 72;
  memset(ppwsz, 0, v6);
  result = GetBytesProperty(
             (int)a2,
             *((_DWORD *)this + 2),
             (struct IShellFolder2 *)&PKEY_FindData,
             (const struct _ITEMID_CHILD *)v9,
             0x250u,
             v7,
             v8);
  if ( result >= 0 )
  {
    v5 = (v9[0] & 0x10) == 0;
    ppwsz->atime = v11;
    ppwsz->ctime = v10;
    ppwsz->mtime = v12;
    ppwsz->cbSize.HighPart = v13;
    ppwsz->cbSize.LowPart = v14;
    ppwsz->type = v5 + 1;
    return SHStrDupW(psz, &ppwsz->pwcsName);
  }
  return result;
}
