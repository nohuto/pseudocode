/*
 * XREFs of ?_GetWrappedPidlAtOffset@CMergedFolder@@KGJPBU_ITEMID_CHILD@@IPAPBUWRAPPED_IDLIST@@@Z @ 0x69B6734B
 * Callers:
 *     ?_GetSubPidl@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAIPAGPAPAU2@PAPAVCMergedFldrNamespace@@@Z @ 0x69B67130 (-_GetSubPidl@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAIPAGPAPAU2@PAPAVCMergedFldrNamespace@@@Z.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x6993F0FA (-ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z.c)
 *     ?_IsWrap@CMergedFolder@@KGJPBU_ITEMID_CHILD@@@Z @ 0x69B676D8 (-_IsWrap@CMergedFolder@@KGJPBU_ITEMID_CHILD@@@Z.c)
 */

int __userpurge CMergedFolder::_GetWrappedPidlAtOffset@<eax>(
        unsigned int a1@<edx>,
        int a2@<ecx>,
        const struct _ITEMID_CHILD *a3,
        unsigned int a4,
        const struct WRAPPED_IDLIST **a5)
{
  signed int IsWrap; // esi
  unsigned int v8; // edx
  int i; // ebx
  int v10; // esi
  int v11; // eax
  unsigned int v12; // ecx
  unsigned int v13; // eax
  const struct _ITEMID_CHILD *v16; // [esp+0h] [ebp-10h]
  unsigned int v17; // [esp+Ch] [ebp-4h]

  *(_DWORD *)a3 = 0;
  v17 = a1;
  IsWrap = CMergedFolder::_IsWrap(v16);
  if ( IsWrap >= 0 )
  {
    if ( a1 >= *(_DWORD *)(a2 + 12) )
    {
      return -2147024809;
    }
    else
    {
      v8 = *(_DWORD *)(a2 + 8);
      for ( i = a2 + 16; ; i += (v8 < 4 ? 4 : 6) + *(unsigned __int16 *)(i + 4) )
      {
        v10 = *(unsigned __int16 *)(i + 4) + (v8 < 4 ? 4 : 6);
        v11 = ILGetSizeAndDepth((unsigned __int16 *)a2, 0);
        v12 = v10 + i;
        v13 = a2 + v11;
        IsWrap = v13 < v10 + i ? 0x80004003 : 0;
        if ( v12 > v13 )
          break;
        if ( !v17-- )
        {
          *(_DWORD *)a3 = i;
          return IsWrap;
        }
        v8 = *(_DWORD *)(a2 + 8);
      }
    }
  }
  return IsWrap;
}
