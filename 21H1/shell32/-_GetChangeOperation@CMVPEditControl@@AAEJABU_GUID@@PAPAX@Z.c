/*
 * XREFs of ?_GetChangeOperation@CMVPEditControl@@AAEJABU_GUID@@PAPAX@Z @ 0x69B3B87F
 * Callers:
 *     ?v_GetValue@CMVPEditControl@@EAEJABU_GUID@@PAPAX@Z @ 0x698BFB00 (-v_GetValue@CMVPEditControl@@EAEJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetCurrentAMV@CMVPEditControl@@AAEJABU_GUID@@PAPAX@Z @ 0x698BFB73 (-_GetCurrentAMV@CMVPEditControl@@AAEJABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CPartialPropertyChangeOperation_CreateInstance@@YGJABU_tagpropertykey@@PAUIAggregateMultipleValues@@ABU_GUID@@PAPAX@Z @ 0x69B3900D (-CPartialPropertyChangeOperation_CreateInstance@@YGJABU_tagpropertykey@@PAUIAggregateMultipleVal.c)
 */

HRESULT __userpurge CMVPEditControl::_GetChangeOperation@<eax>(
        CMVPEditControl *this@<ecx>,
        const struct _GUID *a2@<esi>,
        struct _GUID *a3,
        void **a4)
{
  HRESULT CurrentAMV; // edi
  int v6; // ecx
  void **v8; // [esp+0h] [ebp-2Ch]
  void *v9; // [esp+10h] [ebp-1Ch] BYREF
  struct _tagpropertykey v10; // [esp+14h] [ebp-18h] BYREF

  CurrentAMV = -2147467262;
  *a4 = 0;
  v6 = *((_DWORD *)this + 11);
  if ( v6 )
  {
    CurrentAMV = (*(int (__thiscall **)(_DWORD, int, struct _tagpropertykey *))(*(_DWORD *)v6 + 12))(
                   *(_DWORD *)(*(_DWORD *)v6 + 12),
                   v6,
                   &v10);
    if ( CurrentAMV >= 0 )
    {
      CurrentAMV = CMVPEditControl::_GetCurrentAMV(this, &_GUID_24ebb68f_764b_484f_8e96_1be0c78a45e6, &v9);
      if ( CurrentAMV >= 0 )
      {
        CurrentAMV = CPartialPropertyChangeOperation_CreateInstance(
                       (struct IAggregateMultipleValues *)v9,
                       &v10,
                       a3,
                       a4,
                       a2,
                       v8);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
      }
    }
  }
  return CurrentAMV;
}
