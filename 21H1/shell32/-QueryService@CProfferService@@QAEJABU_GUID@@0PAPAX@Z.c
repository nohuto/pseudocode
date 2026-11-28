/*
 * XREFs of ?QueryService@CProfferService@@QAEJABU_GUID@@0PAPAX@Z @ 0x6992ACC0
 * Callers:
 *     ?QueryObject@CNavigationSite@@UAGJABU_GUID@@0PAPAX@Z @ 0x699287A0 (-QueryObject@CNavigationSite@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __userpurge CProfferService::QueryService@<eax>(
        CProfferService *this@<ecx>,
        int a2@<edi>,
        const struct _GUID *Buf2,
        const struct _GUID *a4,
        void **a5)
{
  int result; // eax
  unsigned int v6; // esi
  char *v7; // edi
  char *i; // ebx
  size_t v9; // [esp-Ch] [ebp-14h]
  unsigned int v10; // [esp+4h] [ebp-4h]

  result = -2147467263;
  v6 = 0;
  *a5 = 0;
  v10 = *((_DWORD *)this + 2);
  if ( v10 )
  {
    HIDWORD(v9) = a2;
    v7 = (char *)*((_DWORD *)this + 1);
    for ( i = v7 + 4; ; i += 24 )
    {
      LODWORD(v9) = 16;
      if ( !memcmp(i, Buf2, v9) )
        break;
      ++v6;
      v7 += 24;
      if ( v6 >= v10 )
        return -2147467263;
    }
    return (*(int (__thiscall **)(_DWORD, _DWORD, const struct _GUID *, const struct _GUID *, void **))(**(_DWORD **)v7 + 12))(
             *(_DWORD *)(**(_DWORD **)v7 + 12),
             *(_DWORD *)v7,
             Buf2,
             a4,
             a5);
  }
  return result;
}
