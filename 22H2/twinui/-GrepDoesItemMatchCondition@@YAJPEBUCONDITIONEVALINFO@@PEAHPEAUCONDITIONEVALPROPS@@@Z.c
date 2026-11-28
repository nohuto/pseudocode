/*
 * XREFs of ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z @ 0x1802FEC10
 * Callers:
 *     ?DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAUIPropertyInfoProvider@@PEAUIQueryContinue@@@Z @ 0x1802FC27C (-DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAU.c)
 *     ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x18031CA88 (-DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     memset_0 @ 0x1800BA611 (memset_0.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180131B74 (McGenEventWrite_EventWriteTransfer.c)
 *     ??1CGrepConditionEvaluator@@UEAA@XZ @ 0x1802F9E70 (--1CGrepConditionEvaluator@@UEAA@XZ.c)
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1802FBE00 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1802FC0B8 (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ @ 0x1802FC8D0 (-FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ.c)
 *     ?Initialize@CGrepConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z @ 0x1802FF9B0 (-Initialize@CGrepConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GrepDoesItemMatchCondition(
        const struct CONDITIONEVALINFO *a1,
        int *a2,
        struct CONDITIONEVALPROPS *a3)
{
  int v5; // ebx
  int DoesItemMatchCondition; // edi
  __int64 v7; // r8
  _QWORD v9[2]; // [rsp+38h] [rbp-D0h] BYREF
  struct ICondition *v10[4]; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v11; // [rsp+68h] [rbp-A0h]
  __int64 v12; // [rsp+78h] [rbp-90h]
  __int64 v13; // [rsp+80h] [rbp-88h]
  __int64 v14; // [rsp+88h] [rbp-80h]
  int v15; // [rsp+90h] [rbp-78h]
  __int128 v16; // [rsp+98h] [rbp-70h]
  int v17; // [rsp+A8h] [rbp-60h]
  __int64 v18; // [rsp+B0h] [rbp-58h]
  _BYTE v19[64]; // [rsp+B8h] [rbp-50h] BYREF
  int v20; // [rsp+F8h] [rbp-10h]
  __int64 v21; // [rsp+100h] [rbp-8h]
  __int64 v22; // [rsp+108h] [rbp+0h]
  __int64 v23; // [rsp+110h] [rbp+8h]
  _BYTE v24[16]; // [rsp+128h] [rbp+20h] BYREF

  v9[1] = -2LL;
  if ( (byte_1805C1982 & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Shell_Core_Provider_Context,
      &ShellTraceId_Shell32_GrepDoesItemMatchCondition_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v24);
  v5 = 0;
  *a2 = 0;
  memset(&v10[1], 0, 24);
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0;
  v16 = 0LL;
  v17 = 0;
  v10[0] = (struct ICondition *)&CGrepConditionEvaluator::`vftable';
  v18 = 0LL;
  v20 = -1;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  memset_0(v19, 0, sizeof(v19));
  DoesItemMatchCondition = CGrepConditionEvaluator::Initialize((CGrepConditionEvaluator *)v10, a1, 0);
  if ( DoesItemMatchCondition >= 0 )
  {
    DoesItemMatchCondition = CConditionEvaluator::DoesItemMatchCondition(v10, (enum TRIBIT *)v9, v7);
    if ( DoesItemMatchCondition >= 0 )
    {
      HIDWORD(v14) = 1;
      if ( !LODWORD(v9[0]) && (HIDWORD(v13) || (_DWORD)v14 && (_DWORD)v22) )
        DoesItemMatchCondition = CGrepConditionEvaluator::DoesContentMatchCondition(
                                   (CGrepConditionEvaluator *)v10,
                                   (enum TRIBIT *)v9,
                                   v7);
      if ( DoesItemMatchCondition >= 0 )
      {
        if ( !LODWORD(v9[0]) )
        {
          DoesItemMatchCondition = CConditionEvaluator::FinalizeDeferredConditions((CConditionEvaluator *)v10);
          if ( DoesItemMatchCondition >= 0 )
            CConditionEvaluator::DoesItemMatchCondition(v10, (enum TRIBIT *)v9, v7);
        }
        LOBYTE(v5) = LODWORD(v9[0]) == 1;
        *a2 = v5;
      }
    }
  }
  if ( (byte_1805C1982 & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Shell_Core_Provider_Context,
      &ShellTraceId_Shell32_GrepDoesItemMatchCondition_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v24);
  CGrepConditionEvaluator::~CGrepConditionEvaluator((CGrepConditionEvaluator *)v10);
  return (unsigned int)DoesItemMatchCondition;
}
