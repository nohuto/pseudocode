/*
 * XREFs of ?SHGetCategorizer@@YGJPAUIShellFolder@@ABU_tagpropertykey@@HHPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A838F5
 * Callers:
 *     ?CreateCategorizer@CCategorizerFactory@@UAGJPAUIShellItem@@ABU_tagpropertykey@@HHPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A80880 (-CreateCategorizer@CCategorizerFactory@@UAGJPAUIShellItem@@ABU_tagpropertykey@@HHPAUIUnknown@@AB.c)
 *     ?_CategorizeItems@CCategoryEnum@@AAEJXZ @ 0x69AC3C96 (-_CategorizeItems@CCategoryEnum@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Create_WrappedICategorizer@@YGJPAUICategorizer@@ABU_GUID@@ABU_tagpropertykey@@1PAPAX@Z @ 0x69A80EB5 (-Create_WrappedICategorizer@@YGJPAUICategorizer@@ABU_GUID@@ABU_tagpropertykey@@1PAPAX@Z.c)
 *     ?GetCategorizerForPropertyKey@@YGJABU_tagpropertykey@@HPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A813DE (-GetCategorizerForPropertyKey@@YGJABU_tagpropertykey@@HPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 */

int __userpurge SHGetCategorizer@<eax>(
        struct _tagpropertykey *a1@<edx>,
        int a2@<ecx>,
        struct IShellFolder *a3,
        const struct _tagpropertykey *a4,
        const struct _tagpropertykey *a5,
        IID *a6,
        struct IUnknown *a7,
        const struct _GUID *a8,
        void **a9)
{
  int v9; // ebx
  int v11; // eax
  const struct _GUID *v13; // [esp+34h] [ebp-38h]
  void **v14; // [esp+38h] [ebp-34h]
  void *v15; // [esp+50h] [ebp-1Ch] BYREF
  void *v16; // [esp+54h] [ebp-18h] BYREF
  struct _GUID v17; // [esp+58h] [ebp-14h] BYREF

  v9 = -2147467259;
  if ( (*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, void **))(*(_DWORD *)a2 + 32))(
         *(_DWORD *)(*(_DWORD *)a2 + 32),
         a2,
         0,
         &_GUID_9af64809_5864_4c26_a720_c1f78c086ee3,
         &v15) < 0 )
    goto LABEL_18;
  if ( (a1->pid || !IsEqualGUID(v13, (const struct _GUID *)v14))
    && !(*(int (__thiscall **)(_DWORD, void *, struct _tagpropertykey *, struct _GUID *))(*(_DWORD *)v15 + 20))(
          *(_DWORD *)(*(_DWORD *)v15 + 20),
          v15,
          a1,
          &v17) )
  {
    v9 = (*(int (__thiscall **)(_DWORD, void *, struct _GUID *, IID *, struct IUnknown *))(*(_DWORD *)v15 + 32))(
           *(_DWORD *)(*(_DWORD *)v15 + 32),
           v15,
           &v17,
           a6,
           a7);
    if ( v9 < 0 && !a4 )
    {
      v16 = 0;
      if ( (*(int (__thiscall **)(_DWORD, void *, struct _GUID *, GUID *, void **))(*(_DWORD *)v15 + 32))(
             *(_DWORD *)(*(_DWORD *)v15 + 32),
             v15,
             &v17,
             &_GUID_a3b14589_9174_49a8_89a3_06a1ae2b9ba7,
             &v16) >= 0 )
      {
        v11 = Create_WrappedICategorizer(
                &v17,
                (struct ICategorizer *)v16,
                a1,
                a6,
                (const struct _tagpropertykey *)a7,
                v13,
                v14);
        if ( v11 >= 0 )
          v9 = v11;
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
      }
    }
  }
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
  if ( v9 < 0 )
  {
LABEL_18:
    if ( a1->pid || !IsEqualGUID(v13, (const struct _GUID *)v14) )
      return GetCategorizerForPropertyKey((int)a3, a1, a5, a6, a7, v13, v14);
  }
  return v9;
}
