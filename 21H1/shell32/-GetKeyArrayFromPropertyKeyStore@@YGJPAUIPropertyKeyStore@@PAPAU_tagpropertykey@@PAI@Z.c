/*
 * XREFs of ?GetKeyArrayFromPropertyKeyStore@@YGJPAUIPropertyKeyStore@@PAPAU_tagpropertykey@@PAI@Z @ 0x69BF0515
 * Callers:
 *     ?ExpandAndResolveCondition@@YGJPAUICondition@@PAUIPropertyKeyStore@@HHHPBGABU_GUID@@PAPAX@Z @ 0x69BF0380 (-ExpandAndResolveCondition@@YGJPAUICondition@@PAUIPropertyKeyStore@@HHHPBGABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge GetKeyArrayFromPropertyKeyStore@<eax>(
        _DWORD *a1@<edx>,
        int a2@<ecx>,
        unsigned int a3@<edi>,
        struct IPropertyKeyStore *a4,
        struct _tagpropertykey **a5,
        unsigned int *a6)
{
  int v6; // esi
  int v7; // eax
  unsigned int v8; // edi
  signed int v9; // ebx
  void *v10; // edi
  void **v12; // [esp+0h] [ebp-24h]
  HLOCAL hMem; // [esp+10h] [ebp-14h]
  unsigned int v16; // [esp+14h] [ebp-10h] BYREF
  void *v17; // [esp+18h] [ebp-Ch] BYREF
  unsigned int v18; // [esp+1Ch] [ebp-8h] BYREF

  *a1 = 0;
  *(_DWORD *)a4 = 0;
  v6 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a2 + 12))(
         *(_DWORD *)(*(_DWORD *)a2 + 12),
         a2,
         &v18);
  if ( v6 >= 0 )
  {
    v16 = 0;
    v6 = ULongLongToULong(20LL * v18, (unsigned int *)&v17);
    if ( v6 >= 0 )
    {
      v7 = CTLocalAllocPolicy::Alloc(64, v17, &v16, a3, v12);
      v8 = v16;
      v6 = v7;
      hMem = (HLOCAL)v16;
      if ( v7 >= 0 )
      {
        v9 = 0;
        v17 = (void *)v16;
        do
        {
          if ( v9 >= (int)v18 )
            break;
          v6 = (*(int (__thiscall **)(_DWORD, int, signed int, unsigned int))(*(_DWORD *)a2 + 16))(
                 *(_DWORD *)(*(_DWORD *)a2 + 16),
                 a2,
                 v9++,
                 v8);
          v8 += 20;
        }
        while ( v6 >= 0 );
        v10 = hMem;
        if ( v6 >= 0 )
        {
          *(_DWORD *)a4 = v18;
          *a1 = hMem;
          v10 = 0;
        }
        LocalFree(v10);
      }
    }
  }
  return v6;
}
