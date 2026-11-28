/*
 * XREFs of ?CreateConditionRange@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@12PBG3PAPAUICondition@@@Z @ 0x69A20370
 * Callers:
 *     ?_CreateDateTimeConditionRange@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@12HPAPAUICondition@@@Z @ 0x69A22077 (-_CreateDateTimeConditionRange@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIA.c)
 *     ?CreateFilterConditionRange@@YGJPBG0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@2300PAPAUIFilterCondition@@@Z @ 0x69A80B20 (-CreateFilterConditionRange@@YGJPBG0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARI.c)
 *     ?OnGetFilterCondition@CPercentCategorizer@@MAEJKPAPAUIFilterCondition@@@Z @ 0x69A826F0 (-OnGetFilterCondition@CPercentCategorizer@@MAEJKPAPAUIFilterCondition@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHCombineMultipleConditionsEx@@YGJW4tagCONDITION_TYPE@@PAPAUICondition@@IPAUIConditionFactory2@@ABU_GUID@@PAPAX@Z @ 0x69A21420 (-SHCombineMultipleConditionsEx@@YGJW4tagCONDITION_TYPE@@PAPAUICondition@@IPAUIConditionFactory2@.c)
 *     ?SHCreateLeafConditionEx@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@PBG3PAUIRichChunk@@44PAUIConditionFactory2@@ABU_GUID@@PAPAX@Z @ 0x69A215D0 (-SHCreateLeafConditionEx@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@PB.c)
 *     ?SemanticTypeIsNamedEntity@@YGHPBG@Z @ 0x69A21A40 (-SemanticTypeIsNamedEntity@@YGHPBG@Z.c)
 *     ?WritePropVariantForNamedEntity@@YGJABUtagPROPVARIANT@@PBG1PAGIPAPAGPAI@Z @ 0x69A21C4F (-WritePropVariantForNamedEntity@@YGJABUtagPROPVARIANT@@PBG1PAGIPAPAGPAI@Z.c)
 */

HRESULT __userpurge CreateConditionRange@<eax>(
        const unsigned __int16 *a1@<esi>,
        struct _tagpropertykey *a2,
        enum tagCONDITION_OPERATION a3,
        const struct tagPROPVARIANT *a4,
        enum tagCONDITION_OPERATION a5,
        const struct tagPROPVARIANT *a6,
        unsigned __int16 *a7,
        const unsigned __int16 *a8,
        struct ICondition **a9)
{
  HRESULT v9; // edi
  int v10; // eax
  void **v11; // esi
  unsigned __int16 **v13; // [esp-4h] [ebp-844h]
  unsigned __int16 **v14; // [esp-4h] [ebp-844h]
  unsigned int *v15; // [esp+0h] [ebp-840h]
  unsigned int *v16; // [esp+0h] [ebp-840h]
  unsigned __int16 *v17; // [esp+14h] [ebp-82Ch] BYREF
  struct _tagpropertykey *v18; // [esp+18h] [ebp-828h]
  struct tagPROPVARIANT v19; // [esp+1Ch] [ebp-824h] BYREF
  unsigned __int16 *v20; // [esp+2Ch] [ebp-814h] BYREF
  LPVOID ppv; // [esp+30h] [ebp-810h] BYREF
  struct ICondition *v22; // [esp+34h] [ebp-80Ch] BYREF
  void **v23; // [esp+38h] [ebp-808h] BYREF
  unsigned __int16 v24[1024]; // [esp+3Ch] [ebp-804h] BYREF

  v18 = a2;
  v23 = (void **)a9;
  *a9 = 0;
  v9 = CoCreateInstance(
         &_GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
         0,
         1u,
         &_GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
         &ppv);
  if ( v9 >= 0 )
  {
    if ( a7 )
    {
      if ( SemanticTypeIsNamedEntity(a1) )
      {
        v9 = WritePropVariantForNamedEntity(
               (const struct tagPROPVARIANT *)L"|",
               v24,
               (const unsigned __int16 *)0x400,
               (unsigned __int16 *)&v20,
               (unsigned int)&v17,
               v13,
               v15);
        if ( v9 >= 0 )
        {
          v10 = a6->vt
              ? WritePropVariantForNamedEntity(&stru_698791FC, v20, v17, 0, 0, v14, v16)
              : StringCchCopyW((int)v17, (char *)v20, L"+F", (unsigned int)v14, (const unsigned __int16 *)v16);
          v9 = v10;
          if ( v10 >= 0 )
          {
            v19.vt = 31;
            v19.lVal = (LONG)v24;
            v9 = SHCreateLeafConditionEx(
                   v18,
                   COP_IMPLICIT,
                   &v19,
                   a7,
                   &pszSubIdList,
                   0,
                   0,
                   0,
                   (struct IConditionFactory2 *)ppv,
                   &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                   (void **)&v20);
            if ( v9 >= 0 )
            {
              v9 = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned __int16 *, int, _DWORD, GUID *, void **))(*(_DWORD *)ppv + 60))(
                     *(_DWORD *)(*(_DWORD *)ppv + 60),
                     ppv,
                     v20,
                     1,
                     0,
                     &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                     v23);
              (*(void (__thiscall **)(_DWORD, unsigned __int16 *))(*(_DWORD *)v20 + 8))(
                *(_DWORD *)(*(_DWORD *)v20 + 8),
                v20);
            }
          }
        }
      }
    }
    v11 = v23;
    if ( !*v23 )
    {
      v9 = SHCreateLeafConditionEx(
             v18,
             a3,
             a4,
             a7,
             a8,
             0,
             0,
             0,
             (struct IConditionFactory2 *)ppv,
             &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
             (void **)&v22);
      if ( v9 >= 0 )
      {
        v9 = SHCreateLeafConditionEx(
               v18,
               a5,
               a6,
               a7,
               a8,
               0,
               0,
               0,
               (struct IConditionFactory2 *)ppv,
               &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
               (void **)&v23);
        if ( v9 >= 0 )
        {
          v9 = SHCombineMultipleConditionsEx(
                 CT_AND_CONDITION,
                 &v22,
                 2u,
                 (struct IConditionFactory2 *)ppv,
                 &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                 v11);
          (*((void (__thiscall **)(_DWORD, void **))*v23 + 2))(*((_DWORD *)*v23 + 2), v23);
        }
        ((void (__thiscall *)(ULONG (__stdcall *)(ICondition *), struct ICondition *))v22->lpVtbl->Release)(
          v22->lpVtbl->Release,
          v22);
      }
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v9;
}
