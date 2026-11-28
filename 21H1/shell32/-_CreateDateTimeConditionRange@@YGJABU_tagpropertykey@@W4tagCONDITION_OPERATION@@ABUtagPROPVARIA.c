/*
 * XREFs of ?_CreateDateTimeConditionRange@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@12HPAPAUICondition@@@Z @ 0x69A22077
 * Callers:
 *     ?v_GetValue@CCalendarControl@@EAEJABU_GUID@@PAPAX@Z @ 0x69A23590 (-v_GetValue@CCalendarControl@@EAEJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     ?CreateConditionRange@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@12PBG3PAPAUICondition@@@Z @ 0x69A20370 (-CreateConditionRange@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@12PBG.c)
 *     ?SHResolveConditionEx@@YGJPAUICondition@@W4STRUCTURED_QUERY_RESOLVE_OPTION@@PBU_SYSTEMTIME@@ABU_GUID@@PAPAX@Z @ 0x69A217D5 (-SHResolveConditionEx@@YGJPAUICondition@@W4STRUCTURED_QUERY_RESOLVE_OPTION@@PBU_SYSTEMTIME@@ABU_.c)
 *     ?_CreateUnresolvedConditionRange@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@PBG122PAPAUICondition@@@Z @ 0x69A22176 (-_CreateUnresolvedConditionRange@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@PBG122PAPAUIC.c)
 *     ?_WriteUnresolvedDateTime@@YGJABUtagPROPVARIANT@@HPAGK@Z @ 0x69A22F9F (-_WriteUnresolvedDateTime@@YGJABUtagPROPVARIANT@@HPAGK@Z.c)
 */

HRESULT __userpurge _CreateDateTimeConditionRange@<eax>(
        struct _tagpropertykey *a1@<ecx>,
        struct tagPROPVARIANT *a2,
        enum tagCONDITION_OPERATION a3,
        const struct tagPROPVARIANT *a4,
        enum tagCONDITION_OPERATION a5,
        struct ICondition **a6,
        int a7,
        struct ICondition **a8)
{
  int v8; // ecx
  HRESULT v9; // edi
  enum tagCONDITION_OPERATION v10; // ecx
  enum STRUCTURED_QUERY_RESOLVE_OPTION v11; // ecx
  unsigned __int16 *v13; // [esp+0h] [ebp-1034h]
  unsigned __int16 *v14; // [esp+0h] [ebp-1034h]
  const unsigned __int16 *v15; // [esp+0h] [ebp-1034h]
  const struct _GUID *v16; // [esp+0h] [ebp-1034h]
  unsigned int v17; // [esp+4h] [ebp-1030h]
  unsigned int v18; // [esp+4h] [ebp-1030h]
  struct ICondition **v19; // [esp+4h] [ebp-1030h]
  void **v20; // [esp+4h] [ebp-1030h]
  void *v21; // [esp+14h] [ebp-1020h] BYREF
  _SYSTEMTIME SystemTime; // [esp+18h] [ebp-101Ch] BYREF
  struct _tagpropertykey v23; // [esp+28h] [ebp-100Ch] BYREF
  struct tagPROPVARIANT v24; // [esp+828h] [ebp-80Ch] BYREF

  *a6 = 0;
  if ( a2->vt != 64 || a4->vt != 64 )
    return CreateConditionRange(&a4->vt, a1, COP_GREATERTHANOREQUAL, a2, COP_LESSTHANOREQUAL, a4, 0, &pszSubIdList, a6);
  v9 = _WriteUnresolvedDateTime((const struct tagPROPVARIANT *)&v23, (int)a1, v13, v17);
  if ( v9 >= 0 )
  {
    v9 = _WriteUnresolvedDateTime(&v24, v8, v14, v18);
    if ( v9 >= 0 )
    {
      _CreateUnresolvedConditionRange(&v23, v10, &v24.vt, v10, (const unsigned __int16 *)&v21, v15, v19);
      GetLocalTime(&SystemTime);
      v9 = SHResolveConditionEx(
             0,
             (int)v21,
             (struct ICondition *)&SystemTime,
             v11,
             (const struct _SYSTEMTIME *)a6,
             v16,
             v20);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v21 + 8))(*(_DWORD *)(*(_DWORD *)v21 + 8), v21);
    }
  }
  return v9;
}
