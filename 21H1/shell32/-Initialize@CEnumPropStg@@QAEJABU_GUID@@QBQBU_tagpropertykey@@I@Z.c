/*
 * XREFs of ?Initialize@CEnumPropStg@@QAEJABU_GUID@@QBQBU_tagpropertykey@@I@Z @ 0x69BAB069
 * Callers:
 *     ?SHCreateEnumPropStg@@YGJABU_GUID@@QBQBU_tagpropertykey@@IPAPAUIEnumSTATPROPSTG@@@Z @ 0x69BAB7A6 (-SHCreateEnumPropStg@@YGJABU_GUID@@QBQBU_tagpropertykey@@IPAPAUIEnumSTATPROPSTG@@@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 */

void *__thiscall CEnumPropStg::Initialize(
        CEnumPropStg *this,
        const struct _GUID *a2,
        const struct _tagpropertykey *const *a3,
        unsigned int a4)
{
  unsigned int v4; // ebx
  unsigned int v5; // esi
  void *v6; // edi
  unsigned int v7; // edx
  unsigned int v9; // [esp+0h] [ebp-18h]
  const struct _GUID *v10; // [esp+0h] [ebp-18h]
  void **v11; // [esp+4h] [ebp-14h]
  const struct _GUID *v12; // [esp+4h] [ebp-14h]
  void *v14; // [esp+10h] [ebp-8h] BYREF
  unsigned int v15; // [esp+14h] [ebp-4h]

  v4 = a4;
  *((_DWORD *)this + 2) = a2->Data1;
  v15 = (unsigned int)this + 32;
  *((_DWORD *)this + 3) = *(_DWORD *)&a2->Data2;
  *((_QWORD *)this + 2) = *(_QWORD *)a2->Data4;
  v5 = 0;
  *((_DWORD *)this + 8) = 0;
  v6 = (void *)ULongLongToULong(4LL * a4, (unsigned int *)&v14);
  if ( (int)v6 >= 0 )
  {
    v6 = (void *)CTLocalAllocPolicy::Alloc(64, v14, (_DWORD *)v15, v9, v11);
    v14 = v6;
    if ( (int)v6 >= 0 )
    {
      if ( a4 )
      {
        do
        {
          if ( IsEqualGUID(v10, v12) )
          {
            v7 = *((_DWORD *)this + 7);
            if ( v7 < v4 )
            {
              v4 = a4;
              *(_DWORD *)(*((_DWORD *)this + 8) + 4 * v7) = a3[v5]->pid;
              ++*((_DWORD *)this + 7);
            }
          }
          ++v5;
        }
        while ( v5 < v4 );
        return v14;
      }
    }
  }
  return v6;
}
