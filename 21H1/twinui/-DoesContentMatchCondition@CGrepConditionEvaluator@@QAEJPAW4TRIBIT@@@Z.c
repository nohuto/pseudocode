/*
 * XREFs of ?DoesContentMatchCondition@CGrepConditionEvaluator@@QAEJPAW4TRIBIT@@@Z @ 0x1030A36E
 * Callers:
 *     ?GrepDoesItemMatchCondition@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z @ 0x1030C64C (-GrepDoesItemMatchCondition@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z @ 0x1011A6BF (--$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z.c)
 *     _DPA_GetPtr@8 @ 0x10124620 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ??0CGrep@@QAE@PAUIFilter@@PAUIQueryContinue@@@Z @ 0x10307F11 (--0CGrep@@QAE@PAUIFilter@@PAUIQueryContinue@@@Z.c)
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AAEJPAUICondition@@PAW4TRIBIT@@@Z @ 0x1030A831 (-EvalValueChunk@CGrepConditionEvaluator@@AAEJPAUICondition@@PAW4TRIBIT@@@Z.c)
 *     ?GrepText@CGrep@@QAEJABUtagSTAT_CHUNK@@PAVCConditionEvaluator@@PAW4TRIBIT@@@Z @ 0x1030C7A8 (-GrepText@CGrep@@QAEJABUtagSTAT_CHUNK@@PAVCConditionEvaluator@@PAW4TRIBIT@@@Z.c)
 *     ?_GetNextChunk@CGrepConditionEvaluator@@AAEJXZ @ 0x10310D67 (-_GetNextChunk@CGrepConditionEvaluator@@AAEJXZ.c)
 *     ?_InitFilter@CGrepConditionEvaluator@@AAEJXZ @ 0x10311114 (-_InitFilter@CGrepConditionEvaluator@@AAEJXZ.c)
 *     _GetEvalStateEx@12 @ 0x103128CD (_GetEvalStateEx@12.c)
 */

HRESULT __thiscall CGrepConditionEvaluator::DoesContentMatchCondition(CGrepConditionEvaluator *this, enum TRIBIT *a2)
{
  CGrepConditionEvaluator *v2; // esi
  enum TRIBIT *v3; // edi
  int v4; // ecx
  HRESULT inited; // ebx
  int v6; // ecx
  int v7; // eax
  int i; // edi
  struct _DPA *v9; // ecx
  int v10; // eax
  INT_PTR v12; // [esp-4h] [ebp-168h]
  struct IQueryContinue *v13; // [esp-4h] [ebp-168h]
  struct ICondition *Ptr; // [esp+14h] [ebp-150h]
  int v15; // [esp+18h] [ebp-14Ch] BYREF
  void *ppv; // [esp+1Ch] [ebp-148h] BYREF
  CGrepConditionEvaluator *v17; // [esp+20h] [ebp-144h]
  int v18; // [esp+24h] [ebp-140h] BYREF
  int v19; // [esp+28h] [ebp-13Ch] BYREF
  int v20[43]; // [esp+2Ch] [ebp-138h] BYREF
  _BYTE v21[52]; // [esp+D8h] [ebp-8Ch] BYREF
  _BYTE v22[52]; // [esp+10Ch] [ebp-58h] BYREF
  _BYTE v23[32]; // [esp+140h] [ebp-24h] BYREF
  int v24; // [esp+160h] [ebp-4h]

  v2 = this;
  v17 = this;
  v3 = a2;
  if ( (byte_10440A82 & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&Microsoft_Windows_Shell_Core_Provider_Context,
      (const EVENT_DESCRIPTOR *)&ShellTraceId_Shell32_CGrepConditionEvaluator_DoesContentMatchCondition_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v23);
  *(_DWORD *)a2 = 0;
  inited = CGrepConditionEvaluator::_InitFilter(v2);
  if ( inited )
    goto LABEL_29;
  inited = PSCreateMemoryPropertyStore(&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( inited < 0 )
    goto LABEL_29;
  IUnknown_Set((IUnknown **)v2 + 1, (IUnknown *)ppv);
  v13 = (struct IQueryContinue *)*((_DWORD *)v2 + 31);
  v18 = 0;
  CGrep::CGrep((CGrep *)&v19, *((struct IFilter **)v2 + 16), v13);
  v24 = 0;
  if ( inited )
    goto LABEL_28;
  while ( v18 != 1 )
  {
    v6 = *((_DWORD *)v2 + 31);
    if ( v6 )
    {
      v7 = (*(int (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v6 + 12))(
             *(_DWORD *)(*(_DWORD *)v6 + 12),
             *((_DWORD *)v2 + 31));
      v2 = v17;
      inited = v7;
    }
    if ( inited )
      break;
    inited = CGrepConditionEvaluator::_GetNextChunk(v2);
    if ( inited )
      break;
    qmemcpy(v22, (char *)v2 + 68, sizeof(v22));
    v2 = v17;
    if ( (v22[8] & 1) != 0 )
    {
      inited = CGrep::GrepText(
                 (CGrep *)&v19,
                 (const struct tagSTAT_CHUNK *)((char *)v17 + 68),
                 v17,
                 (enum TRIBIT *)&v18);
LABEL_26:
      if ( inited )
        break;
    }
    else
    {
      qmemcpy(v21, (char *)v17 + 68, sizeof(v21));
      v2 = v17;
      if ( (v21[8] & 2) != 0 )
      {
        for ( i = 0; ; ++i )
        {
          v9 = (struct _DPA *)*((_DWORD *)v2 + 13);
          v10 = v9 ? *(_DWORD *)v9 : 0;
          if ( i >= v10 || inited < 0 || v18 == 1 )
            break;
          LODWORD(v12) = i;
          Ptr = (struct ICondition *)g_pfn_DPA_GetPtr(v9, v12);
          inited = GetEvalStateEx(&v15);
          if ( inited >= 0 && !v15 )
            inited = CGrepConditionEvaluator::EvalValueChunk(v2, Ptr, (enum TRIBIT *)&v18);
        }
        PropVariantClear(*((PROPVARIANT **)v2 + 34));
        CoTaskMemFree(*((LPVOID *)v2 + 34));
        *((_DWORD *)v2 + 34) = 0;
        goto LABEL_26;
      }
    }
  }
  v3 = a2;
LABEL_28:
  *(_DWORD *)v3 = v18;
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  v24 = 1;
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
  SafeRelease<IImageList2>(v20);
  LocalFree((HLOCAL)v20[27]);
  LocalFree((HLOCAL)v20[30]);
  v24 = -1;
LABEL_29:
  if ( (byte_10440A82 & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&Microsoft_Windows_Shell_Core_Provider_Context,
      (const EVENT_DESCRIPTOR *)&ShellTraceId_Shell32_CGrepConditionEvaluator_DoesContentMatchCondition_Stop,
      v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v23);
  return inited;
}
