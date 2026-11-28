/*
 * XREFs of ?QueryNameSpace2@CMergedFolder@@UAGJKPAUQUERYNAMESPACEINFO@@@Z @ 0x69B64CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?_Namespace@CMergedFolder@@IAEJHPAPAVCMergedFldrNamespace@@@Z @ 0x69B677AA (-_Namespace@CMergedFolder@@IAEJHPAPAVCMergedFldrNamespace@@@Z.c)
 */

int __userpurge CMergedFolder::QueryNameSpace2@<eax>(
        int a1@<esi>,
        CMergedFolder *this,
        unsigned int a3,
        struct QUERYNAMESPACEINFO *a4)
{
  int result; // eax
  struct CMergedFldrNamespace *v5; // edi
  int v6; // ecx
  int v7; // edx
  int v8; // [esp+8h] [ebp-8h]
  struct CMergedFldrNamespace *v9; // [esp+Ch] [ebp-4h] BYREF

  if ( *(_DWORD *)a4 != 40 || (*((_DWORD *)a4 + 1) & 0xFFFFFFE0) != 0 )
    return -2147024809;
  result = CMergedFolder::_Namespace((CMergedFolder *)((char *)this - 8), a3, &v9);
  v8 = result;
  if ( result >= 0 )
  {
    v5 = v9;
    if ( (*((_BYTE *)a4 + 4) & 8) == 0
      || (result = SHILClone((_DWORD *)a4 + 8, *((unsigned __int16 **)v9 + 5), a1), v8 = result, result >= 0) )
    {
      v6 = *((_DWORD *)a4 + 1);
      if ( (v6 & 1) != 0 )
        *((_DWORD *)a4 + 2) = *((_DWORD *)v5 + 6);
      if ( (v6 & 2) != 0 )
      {
        v7 = *(_DWORD *)v5;
        *((_DWORD *)a4 + 3) = *(_DWORD *)v5;
        if ( v7 )
        {
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 4))(*(_DWORD *)(*(_DWORD *)v7 + 4), v7);
          v6 = *((_DWORD *)a4 + 1);
        }
      }
      if ( (v6 & 4) != 0 )
      {
        *((_DWORD *)a4 + 4) = *((_DWORD *)v5 + 1);
        *((_DWORD *)a4 + 5) = *((_DWORD *)v5 + 2);
        *((_DWORD *)a4 + 6) = *((_DWORD *)v5 + 3);
        *((_DWORD *)a4 + 7) = *((_DWORD *)v5 + 4);
      }
      if ( (v6 & 0x10) != 0 )
        *((_DWORD *)a4 + 9) = *((_DWORD *)v9 + 7);
      return v8;
    }
  }
  return result;
}
