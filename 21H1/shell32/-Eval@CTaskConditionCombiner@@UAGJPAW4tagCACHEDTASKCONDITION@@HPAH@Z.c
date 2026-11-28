/*
 * XREFs of ?Eval@CTaskConditionCombiner@@UAGJPAW4tagCACHEDTASKCONDITION@@HPAH@Z @ 0x69AF8440
 * Callers:
 *     ?Eval@CTaskConditionCombiner@@WM@AGJPAW4tagCACHEDTASKCONDITION@@HPAH@Z @ 0x699AC8C0 (-Eval@CTaskConditionCombiner@@WM@AGJPAW4tagCACHEDTASKCONDITION@@HPAH@Z.c)
 * Callees:
 *     _DPA_EnumCallback@12 @ 0x699633F0 (_DPA_EnumCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CTaskConditionCombiner::Eval(
        CTaskConditionCombiner *this,
        enum tagCACHEDTASKCONDITION *a2,
        int a3,
        int *a4)
{
  BOOL v4; // eax
  int pData; // [esp+8h] [ebp-10h] BYREF
  BOOL v7; // [esp+Ch] [ebp-Ch]
  int v8; // [esp+10h] [ebp-8h]

  v8 = 0;
  pData = *((_DWORD *)this + 4);
  v7 = pData;
  g_pfn_DPA_EnumCallback(*((HDPA *)this + 5), CTaskConditionCombiner::s_DPAEvalConditionCB, &pData);
  if ( *((_DWORD *)this + 2) )
    v4 = !v7;
  else
    v4 = v7;
  *a4 = v4;
  return v8;
}
