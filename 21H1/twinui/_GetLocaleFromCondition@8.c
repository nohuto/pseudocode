/*
 * XREFs of _GetLocaleFromCondition@8 @ 0x103D7408
 * Callers:
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AAEJPAUICondition@@PAW4TRIBIT@@@Z @ 0x1030A831 (-EvalValueChunk@CGrepConditionEvaluator@@AAEJPAUICondition@@PAW4TRIBIT@@@Z.c)
 *     ?_DoesTextPropertyMatchCondition@CGrep@@AAEJPAUICondition@@ABUtagPROPVARIANT@@PAVCConditionEvaluator@@PAH@Z @ 0x10310561 (-_DoesTextPropertyMatchCondition@CGrep@@AAEJPAUICondition@@ABUtagPROPVARIANT@@PAVCConditionEvalu.c)
 *     ?_EvaluateProperty@CConditionEvaluator@@AAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@PAUICondition@@HPAH4@Z @ 0x10310973 (-_EvaluateProperty@CConditionEvaluator@@AAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W4tagCONDITI.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __fastcall GetLocaleFromCondition(_DWORD **a1, LCID *a2)
{
  int v3; // edi
  int v4; // esi
  LCID v5; // eax
  int v7; // [esp+Ch] [ebp-Ch] BYREF
  LPCWSTR lpName; // [esp+10h] [ebp-8h] BYREF

  v7 = 0;
  *a2 = 0;
  v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a1)(
         **a1,
         a1,
         &_GUID_0db8851d_2e5b_47eb_9208_d28c325a01d7,
         &v7);
  if ( v3 >= 0 )
  {
    lpName = 0;
    v4 = v7;
    CoTaskMemFree(0);
    v3 = (*(int (__thiscall **)(_DWORD, int, LPCWSTR *))(*(_DWORD *)v4 + 60))(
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
    CoTaskMemFree((LPVOID)lpName);
  }
  if ( v7 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  return v3;
}
