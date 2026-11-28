/*
 * XREFs of _GetLocaleFromCondition@8 @ 0x69CC2BE4
 * Callers:
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AAEJPAUICondition@@PAW4TRIBIT@@@Z @ 0x69A5D363 (-EvalValueChunk@CGrepConditionEvaluator@@AAEJPAUICondition@@PAW4TRIBIT@@@Z.c)
 *     ?_DoesTextPropertyMatchCondition@CGrep@@AAEJPAUICondition@@ABUtagPROPVARIANT@@PAVCConditionEvaluator@@PAH@Z @ 0x69A61367 (-_DoesTextPropertyMatchCondition@CGrep@@AAEJPAUICondition@@ABUtagPROPVARIANT@@PAVCConditionEvalu.c)
 *     ?_EvaluateProperty@CConditionEvaluator@@AAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@PAUICondition@@HPAH4@Z @ 0x69A6149D (-_EvaluateProperty@CConditionEvaluator@@AAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W4tagCONDITI.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QAE@XZ @ 0x6996F1C5 (--1-$CMemString@UCMemString_PolicyCoTaskMem@@@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall GetLocaleFromCondition(_DWORD **a1, LCID *a2)
{
  int v3; // edi
  void *v4; // esi
  LCID v5; // eax
  void *v7; // [esp+Ch] [ebp-Ch] BYREF
  LPCWSTR lpName; // [esp+10h] [ebp-8h] BYREF

  v7 = 0;
  *a2 = 0;
  v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a1)(
         **a1,
         a1,
         &_GUID_0db8851d_2e5b_47eb_9208_d28c325a01d7,
         &v7);
  if ( v3 >= 0 )
  {
    lpName = 0;
    v4 = v7;
    CoTaskMemFree(0);
    v3 = (*(int (__thiscall **)(_DWORD, void *, LPCWSTR *))(*(_DWORD *)v4 + 60))(
           *(_DWORD *)(*(_DWORD *)v4 + 60),
           v4,
           &lpName);
    if ( v3 >= 0 )
    {
      v5 = LocaleNameToLCID(lpName, 0);
      if ( v5 == 4096 )
        v5 = 127;
      *a2 = v5;
    }
    CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>((LPVOID *)&lpName);
  }
  if ( v7 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  return v3;
}
