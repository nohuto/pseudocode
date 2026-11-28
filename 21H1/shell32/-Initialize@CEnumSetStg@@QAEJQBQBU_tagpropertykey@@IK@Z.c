/*
 * XREFs of ?Initialize@CEnumSetStg@@QAEJQBQBU_tagpropertykey@@IK@Z @ 0x69BAB105
 * Callers:
 *     ?SHCreateSetStgEnum@@YGJQBQBU_tagpropertykey@@IPAPAUIEnumSTATPROPSETSTG@@@Z @ 0x69BAB846 (-SHCreateSetStgEnum@@YGJQBQBU_tagpropertykey@@IPAPAUIEnumSTATPROPSETSTG@@@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 */

int __userpurge CEnumSetStg::Initialize@<eax>(
        CEnumSetStg *this@<ecx>,
        const struct _GUID *a2@<esi>,
        const struct _tagpropertykey *const *a3,
        unsigned int a4,
        unsigned int a5)
{
  CEnumSetStg *v5; // edi
  _DWORD *v6; // ebx
  int result; // eax
  int v8; // ebx
  unsigned int v9; // edi
  unsigned int v10; // esi
  unsigned int *v11; // edi
  const struct _tagpropertykey *v12; // esi
  const struct _GUID *v13; // [esp-4h] [ebp-1Ch]
  unsigned int v14; // [esp+0h] [ebp-18h]
  const struct _GUID *v15; // [esp+0h] [ebp-18h]
  void **v16; // [esp+4h] [ebp-14h]
  int v17; // [esp+8h] [ebp-10h]
  void *v18; // [esp+10h] [ebp-8h] BYREF
  CEnumSetStg *v19; // [esp+14h] [ebp-4h]

  v5 = this;
  *((_DWORD *)this + 2) = 0;
  v6 = (_DWORD *)((char *)this + 16);
  *((_DWORD *)this + 4) = 0;
  v19 = this;
  result = ULongLongToULong(16LL * a4, (unsigned int *)&v18);
  if ( result >= 0 )
  {
    result = CTLocalAllocPolicy::Alloc(64, v18, v6, v14, v16);
    v17 = result;
    if ( result >= 0 )
    {
      v8 = 0;
      if ( a4 )
      {
        v13 = a2;
        while ( 1 )
        {
          v9 = *((_DWORD *)v5 + 3);
          v10 = 0;
          if ( v9 )
            break;
LABEL_9:
          if ( v9 >= a4 )
            goto LABEL_11;
          v11 = (unsigned int *)(*((_DWORD *)v19 + 4) + 16 * v9);
          v12 = a3[v8];
          *v11 = v12->fmtid.Data1;
          v12 = (const struct _tagpropertykey *)((char *)v12 + 4);
          *++v11 = v12->fmtid.Data1;
          v12 = (const struct _tagpropertykey *)((char *)v12 + 4);
          *++v11 = v12->fmtid.Data1;
          v11[1] = *(_DWORD *)&v12->fmtid.Data2;
          v5 = v19;
          ++*((_DWORD *)v19 + 3);
LABEL_12:
          if ( ++v8 >= a4 )
            return v17;
        }
        v18 = (void *)*((_DWORD *)v19 + 4);
        while ( !IsEqualGUID(v13, v15) )
        {
          ++v10;
          v18 = (char *)v18 + 16;
          if ( v10 >= v9 )
            goto LABEL_9;
        }
LABEL_11:
        v5 = v19;
        goto LABEL_12;
      }
    }
  }
  return result;
}
