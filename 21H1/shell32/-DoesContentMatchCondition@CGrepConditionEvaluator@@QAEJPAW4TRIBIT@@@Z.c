/*
 * XREFs of ?DoesContentMatchCondition@CGrepConditionEvaluator@@QAEJPAW4TRIBIT@@@Z @ 0x69A5D0A0
 * Callers:
 *     ?GrepDoesItemMatchCondition@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z @ 0x69A5E0FA (-GrepDoesItemMatchCondition@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0CGrep@@QAE@PAUIFilter@@PAUIQueryContinue@@@Z @ 0x69A5C39B (--0CGrep@@QAE@PAUIFilter@@PAUIQueryContinue@@@Z.c)
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AAEJPAUICondition@@PAW4TRIBIT@@@Z @ 0x69A5D363 (-EvalValueChunk@CGrepConditionEvaluator@@AAEJPAUICondition@@PAW4TRIBIT@@@Z.c)
 *     ?GrepText@CGrep@@QAEJABUtagSTAT_CHUNK@@PAVCConditionEvaluator@@PAW4TRIBIT@@@Z @ 0x69A5E203 (-GrepText@CGrep@@QAEJABUtagSTAT_CHUNK@@PAVCConditionEvaluator@@PAW4TRIBIT@@@Z.c)
 *     ?_GetNextChunk@CGrepConditionEvaluator@@AAEJXZ @ 0x69A61A87 (-_GetNextChunk@CGrepConditionEvaluator@@AAEJXZ.c)
 *     ?_InitFilter@CGrepConditionEvaluator@@AAEJXZ @ 0x69A61C00 (-_InitFilter@CGrepConditionEvaluator@@AAEJXZ.c)
 *     _GetEvalStateEx@12 @ 0x69A64951 (_GetEvalStateEx@12.c)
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
  struct _DPA *v9; // eax
  int v10; // ecx
  INT_PTR v12; // [esp-4h] [ebp-178h]
  struct IQueryContinue *v13; // [esp-4h] [ebp-178h]
  _BYTE v14[52]; // [esp+10h] [ebp-164h] BYREF
  _BYTE v15[52]; // [esp+44h] [ebp-130h] BYREF
  enum TRIBIT *v16; // [esp+78h] [ebp-FCh]
  struct ICondition *Ptr; // [esp+7Ch] [ebp-F8h]
  int v18; // [esp+80h] [ebp-F4h] BYREF
  CGrepConditionEvaluator *v19; // [esp+84h] [ebp-F0h]
  void *ppv; // [esp+88h] [ebp-ECh] BYREF
  void *v21; // [esp+8Ch] [ebp-E8h] BYREF
  int v22[44]; // [esp+90h] [ebp-E4h] BYREF
  int v23; // [esp+140h] [ebp-34h] BYREF
  _BYTE v24[16]; // [esp+144h] [ebp-30h] BYREF
  _BYTE v25[28]; // [esp+154h] [ebp-20h] BYREF
  int v26; // [esp+170h] [ebp-4h]

  v2 = this;
  v19 = this;
  v3 = a2;
  v16 = a2;
  if ( (byte_69D46942 & 8) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTraceId_Shell32_CGrepConditionEvaluator_DoesContentMatchCondition_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v25);
  *(_DWORD *)a2 = 0;
  inited = CGrepConditionEvaluator::_InitFilter(v2);
  if ( inited )
    goto LABEL_29;
  inited = PSCreateMemoryPropertyStore(&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( inited < 0 )
    goto LABEL_29;
  IUnknown_Set((IUnknown **)v2 + 1, (IUnknown *)ppv);
  v13 = (struct IQueryContinue *)*((_DWORD *)v2 + 31);
  v23 = 0;
  CGrep::CGrep((CGrep *)&v21, *((struct IFilter **)v2 + 16), v13);
  v26 = 0;
  if ( inited )
    goto LABEL_28;
  while ( v23 != 1 )
  {
    v6 = *((_DWORD *)v2 + 31);
    if ( v6 )
    {
      v7 = (*(int (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v6 + 12))(
             *(_DWORD *)(*(_DWORD *)v6 + 12),
             *((_DWORD *)v2 + 31));
      v2 = v19;
      inited = v7;
    }
    if ( inited )
      break;
    inited = CGrepConditionEvaluator::_GetNextChunk(v2);
    if ( inited )
      break;
    qmemcpy(v15, (char *)v2 + 68, sizeof(v15));
    v2 = v19;
    if ( (v15[8] & 1) != 0 )
    {
      inited = CGrep::GrepText(
                 (CGrep *)&v21,
                 (const struct tagSTAT_CHUNK *)((char *)v19 + 68),
                 v19,
                 (enum TRIBIT *)&v23);
LABEL_26:
      if ( inited )
        break;
    }
    else
    {
      qmemcpy(v14, (char *)v19 + 68, sizeof(v14));
      v2 = v19;
      if ( (v14[8] & 2) != 0 )
      {
        for ( i = 0; ; ++i )
        {
          v9 = (struct _DPA *)*((_DWORD *)v2 + 13);
          v10 = v9 ? *(_DWORD *)v9 : 0;
          if ( i >= v10 || inited < 0 || v23 == 1 )
            break;
          LODWORD(v12) = i;
          Ptr = (struct ICondition *)g_pfn_DPA_GetPtr(v9, v12);
          inited = GetEvalStateEx(Ptr, (int)&v18);
          if ( inited >= 0 && !v18 )
            inited = CGrepConditionEvaluator::EvalValueChunk(v2, Ptr, (enum TRIBIT *)&v23);
        }
        PropVariantClear(*((PROPVARIANT **)v2 + 34));
        CoTaskMemFree(*((LPVOID *)v2 + 34));
        *((_DWORD *)v2 + 34) = 0;
        goto LABEL_26;
      }
    }
  }
  v3 = v16;
LABEL_28:
  *(_DWORD *)v3 = v23;
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  v26 = 1;
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v21 + 8))(*(_DWORD *)(*(_DWORD *)v21 + 8), v21);
  SafeRelease<IBrowserProgressSessionProvider>(v22);
  LocalFree((HLOCAL)v22[27]);
  LocalFree((HLOCAL)v22[30]);
  v26 = -1;
LABEL_29:
  if ( (byte_69D46942 & 8) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      (const EVENT_DESCRIPTOR *)ShellTraceId_Shell32_CGrepConditionEvaluator_DoesContentMatchCondition_Stop,
      v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v24);
  return inited;
}
