/*
 * XREFs of ?OnGetFilterCondition@CPercentCategorizer@@MAEJKPAPAUIFilterCondition@@@Z @ 0x69A826F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateConditionRange@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@12PBG3PAPAUICondition@@@Z @ 0x69A20370 (-CreateConditionRange@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@12PBG.c)
 *     ?s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GUID@@PAPAX@Z @ 0x69A23065 (-s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GU.c)
 *     ?SHCreateLeafCondition@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@PBGABU_GUID@@PAPAX@Z @ 0x69A561D0 (-SHCreateLeafCondition@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@PBGA.c)
 *     ?_GetFilterName@CPercentCategorizer@@AAEJKPAGK@Z @ 0x69A84652 (-_GetFilterName@CPercentCategorizer@@AAEJKPAGK@Z.c)
 */

int __userpurge CPercentCategorizer::OnGetFilterCondition@<eax>(
        CPercentCategorizer *this@<ecx>,
        const struct _GUID *a2@<esi>,
        unsigned int a3,
        struct IFilterCondition **a4)
{
  int FilterName; // edi
  const unsigned __int16 *v6; // esi
  int v7; // eax
  const unsigned __int16 *v8; // esi
  LONG v9; // ecx
  HRESULT v10; // eax
  const struct _GUID *v13; // [esp+0h] [ebp-848h]
  struct ICondition *v14; // [esp+Ch] [ebp-83Ch] BYREF
  struct _tagpropertykey v15; // [esp+10h] [ebp-838h] BYREF
  struct tagPROPVARIANT v16; // [esp+24h] [ebp-824h] BYREF
  struct tagPROPVARIANT v17; // [esp+34h] [ebp-814h] BYREF
  WCHAR Buffer[1024]; // [esp+44h] [ebp-804h] BYREF

  *a4 = 0;
  FilterName = CPercentCategorizer::_GetFilterName(this, a3, Buffer, (unsigned int)this);
  if ( FilterName >= 0 )
  {
    v6 = (const unsigned __int16 *)((char *)this + 116);
    if ( !*((_DWORD *)this + 33) && IsEqualGUID(a2, v13) )
      v6 = (const unsigned __int16 *)((char *)this + 12);
    v7 = *((_DWORD *)this + 28);
    qmemcpy(&v15, v6, sizeof(v15));
    v8 = v6 + 10;
    if ( v7 )
      v9 = 100 - a3;
    else
      v9 = a3;
    v17.lVal = v9;
    if ( a3 == 100 )
    {
      v17.vt = 19;
      v10 = SHCreateLeafCondition(
              &v15,
              COP_EQUAL,
              &v17,
              &pszSubIdList,
              &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
              (void **)&v14);
    }
    else
    {
      v16.vt = 19;
      v17.vt = 19;
      if ( v7 )
      {
        v16.lVal = v9 - 10;
        v10 = CreateConditionRange(v8, &v15, COP_GREATERTHAN, &v16, COP_LESSTHANOREQUAL, &v17, 0, &pszSubIdList, &v14);
      }
      else
      {
        v16.lVal = v9 + 10;
        v10 = CreateConditionRange(v8, &v15, COP_GREATERTHANOREQUAL, &v17, COP_LESSTHAN, &v16, 0, &pszSubIdList, &v14);
      }
    }
    FilterName = v10;
    if ( v10 >= 0 )
    {
      FilterName = CFilterCondition::s_CreateInstance(
                     Buffer,
                     0,
                     (char *)this + 12,
                     0,
                     v14,
                     &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                     (void **)a4);
      ((void (__thiscall *)(ULONG (__stdcall *)(ICondition *), struct ICondition *))v14->lpVtbl->Release)(
        v14->lpVtbl->Release,
        v14);
    }
  }
  return FilterName;
}
