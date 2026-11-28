/*
 * XREFs of ?Create@IdElement@@SAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@PEAPEAV1@@Z @ 0x1800FDE14
 * Callers:
 *     ?_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@H@Z @ 0x1800FDD68 (-_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectU.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800B6EB4 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ??_GIdElement@@QEAAPEAXI@Z @ 0x180106194 (--_GIdElement@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall IdElement::Create(
        const struct _ITEMID_CHILD *a1,
        const struct _GUID *a2,
        struct DirectUI::Element *a3,
        struct IdElement **a4)
{
  unsigned int v8; // edi
  struct IdElement *v9; // rax
  int v10; // eax
  unsigned int v11; // edx
  __int64 v12; // rcx

  v8 = -2147024882;
  v9 = (struct IdElement *)operator new(0x20uLL);
  if ( v9 )
  {
    *(_OWORD *)v9 = 0LL;
    *((_OWORD *)v9 + 1) = 0LL;
  }
  *a4 = v9;
  if ( v9 )
  {
    v10 = SHILCloneFirst(a1, (struct _ITEMID_CHILD **)v9);
    v12 = (__int64)*a4;
    v8 = v10;
    if ( v10 < 0 )
    {
      if ( v12 )
        IdElement::`scalar deleting destructor'((IdElement *)v12, v11);
      *a4 = 0LL;
    }
    else
    {
      *(_QWORD *)(v12 + 24) = a3;
      *(struct _GUID *)(v12 + 8) = *a2;
    }
  }
  return v8;
}
