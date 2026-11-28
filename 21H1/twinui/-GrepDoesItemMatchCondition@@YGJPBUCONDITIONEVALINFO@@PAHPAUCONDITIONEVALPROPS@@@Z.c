/*
 * XREFs of ?GrepDoesItemMatchCondition@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z @ 0x1030C64C
 * Callers:
 *     ?DoesPropertyStoreMatchFilter@@YGHPAUIPropertyStore@@PAUIFilterCondition@@PAUIShellItem@@PAUIPropertyInfoProvider@@PAUIQueryContinue@@@Z @ 0x1030A71E (-DoesPropertyStoreMatchFilter@@YGHPAUIPropertyStore@@PAUIFilterCondition@@PAUIShellItem@@PAUIPro.c)
 *     ?DoesPropertyStoreMatchCondition@@YGHPAUIPropertyStore@@PAUICondition@@HPAUIQueryContinue@@@Z @ 0x10323571 (-DoesPropertyStoreMatchCondition@@YGHPAUIPropertyStore@@PAUICondition@@HPAUIQueryContinue@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z @ 0x1011A6BF (--$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ??0CGrepConditionEvaluator@@QAE@XZ @ 0x10307F72 (--0CGrepConditionEvaluator@@QAE@XZ.c)
 *     ??1CConditionEvaluator@@UAE@XZ @ 0x103084E4 (--1CConditionEvaluator@@UAE@XZ.c)
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QAEJPAW4TRIBIT@@@Z @ 0x1030A36E (-DoesContentMatchCondition@CGrepConditionEvaluator@@QAEJPAW4TRIBIT@@@Z.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QAEJPAW4TRIBIT@@@Z @ 0x1030A5CC (-DoesItemMatchCondition@CConditionEvaluator@@QAEJPAW4TRIBIT@@@Z.c)
 *     ?FinalizeDeferredConditions@CConditionEvaluator@@QAEJXZ @ 0x1030AE09 (-FinalizeDeferredConditions@CConditionEvaluator@@QAEJXZ.c)
 *     ?Initialize@CGrepConditionEvaluator@@UAEJPBUCONDITIONEVALINFO@@H@Z @ 0x1030D060 (-Initialize@CGrepConditionEvaluator@@UAEJPBUCONDITIONEVALINFO@@H@Z.c)
 */

int __userpurge GrepDoesItemMatchCondition@<eax>(
        _DWORD *a1@<edx>,
        const struct CONDITIONEVALINFO *a2@<ecx>,
        const struct CONDITIONEVALINFO *a3,
        int *a4,
        struct CONDITIONEVALPROPS *a5)
{
  int v7; // ecx
  int DoesItemMatchCondition; // edi
  int v9; // ecx
  int v11; // [esp+10h] [ebp-B4h] BYREF
  struct ICondition *v12[16]; // [esp+14h] [ebp-B0h] BYREF
  int v13; // [esp+54h] [ebp-70h]
  int v14[5]; // [esp+90h] [ebp-34h] BYREF
  _BYTE v15[28]; // [esp+A4h] [ebp-20h] BYREF
  int v16; // [esp+C0h] [ebp-4h]

  if ( (byte_10440A82 & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&Microsoft_Windows_Shell_Core_Provider_Context,
      (const EVENT_DESCRIPTOR *)&ShellTraceId_Shell32_GrepDoesItemMatchCondition_Start,
      (int)a2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  *a1 = 0;
  CGrepConditionEvaluator::CGrepConditionEvaluator((CGrepConditionEvaluator *)v12);
  v16 = 0;
  DoesItemMatchCondition = CGrepConditionEvaluator::Initialize((CGrepConditionEvaluator *)v12, a2, 0);
  if ( DoesItemMatchCondition >= 0 )
  {
    DoesItemMatchCondition = CConditionEvaluator::DoesItemMatchCondition(v12, (enum TRIBIT *)&v11);
    if ( DoesItemMatchCondition >= 0 )
    {
      v12[11] = (struct ICondition *)1;
      if ( !v11 && (v12[9] || v12[10] && v14[1]) )
        DoesItemMatchCondition = CGrepConditionEvaluator::DoesContentMatchCondition(
                                   (CGrepConditionEvaluator *)v12,
                                   (enum TRIBIT *)&v11);
      if ( DoesItemMatchCondition >= 0 )
      {
        if ( !v11 )
        {
          DoesItemMatchCondition = CConditionEvaluator::FinalizeDeferredConditions((CConditionEvaluator *)v12);
          if ( DoesItemMatchCondition >= 0 )
            CConditionEvaluator::DoesItemMatchCondition(v12, (enum TRIBIT *)&v11);
        }
        *a1 = v11 == 1;
      }
    }
  }
  if ( (byte_10440A82 & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&Microsoft_Windows_Shell_Core_Provider_Context,
      (const EVENT_DESCRIPTOR *)&ShellTraceId_Shell32_GrepDoesItemMatchCondition_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  v16 = 1;
  v12[0] = (struct ICondition *)&CGrepConditionEvaluator::`vftable';
  SafeRelease<IImageList2>(v14);
  v9 = v13;
  v13 = 0;
  if ( v9 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  CConditionEvaluator::~CConditionEvaluator((CConditionEvaluator *)v12);
  return DoesItemMatchCondition;
}
