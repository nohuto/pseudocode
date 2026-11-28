/*
 * XREFs of ?s_DPAEvalConditionCB@CTaskConditionCombiner@@CGHPAUITaskCondition@@PAUTASK_COMBINE_STATE@@@Z @ 0x69B09AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CTaskConditionCombiner::s_DPAEvalConditionCB(void *p, _DWORD *pData)
{
  int v2; // eax
  int v3; // edx
  int v4; // esi
  int v5; // ecx
  bool v6; // zf
  int v7; // eax
  int v9; // [esp+8h] [ebp-8h] BYREF

  v2 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, int *))(*(_DWORD *)p + 12))(
         *(_DWORD *)(*(_DWORD *)p + 12),
         p,
         0,
         0,
         &v9);
  v3 = pData[1];
  v4 = v2;
  v5 = 1;
  v6 = *pData == 0;
  pData[2] = v2;
  if ( v6 )
  {
    if ( v3 )
      goto LABEL_7;
    goto LABEL_5;
  }
  if ( v3 )
  {
LABEL_5:
    if ( !v9 )
      goto LABEL_6;
LABEL_7:
    v7 = 1;
    goto LABEL_8;
  }
LABEL_6:
  v7 = 0;
LABEL_8:
  pData[1] = v7;
  if ( v4 < 0 || *pData != v7 )
    return 0;
  return v5;
}
