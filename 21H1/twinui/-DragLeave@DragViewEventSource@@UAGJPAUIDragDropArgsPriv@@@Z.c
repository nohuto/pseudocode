/*
 * XREFs of ?DragLeave@DragViewEventSource@@UAGJPAUIDragDropArgsPriv@@@Z @ 0x102313B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     DragViewEventSource::_CallHandler__lambda_e29ef485fceb7622e9b8a378151b1515___ @ 0x10230811 (DragViewEventSource--_CallHandler__lambda_e29ef485fceb7622e9b8a378151b1515___.c)
 *     ?GetOperationType@DragViewEventSource@@ABE?AW4OperationType@1@PAUIDragDropArgsPriv@@@Z @ 0x10231945 (-GetOperationType@DragViewEventSource@@ABE-AW4OperationType@1@PAUIDragDropArgsPriv@@@Z.c)
 *     ?_GetOperationId@DragViewEventSource@@ABEJPAUIDragDropArgsPriv@@PAU_GUID@@@Z @ 0x10231D03 (-_GetOperationId@DragViewEventSource@@ABEJPAUIDragDropArgsPriv@@PAU_GUID@@@Z.c)
 */

void *__stdcall DragViewEventSource::DragLeave(RTL_SRWLOCK *this, struct IDragDropArgsPriv *a2)
{
  void *result; // eax
  void *OperationId; // edi
  int v4; // edx
  unsigned int v5; // [esp+0h] [ebp-58h]
  const char *v6; // [esp+4h] [ebp-54h]
  int v7; // [esp+8h] [ebp-50h]
  _BYTE v8[8]; // [esp+1Ch] [ebp-3Ch] BYREF
  _BYTE v9[4]; // [esp+24h] [ebp-34h] BYREF
  _DWORD v10[2]; // [esp+28h] [ebp-30h] BYREF
  int v11; // [esp+30h] [ebp-28h] BYREF
  struct IDragDropArgsPriv *v12; // [esp+34h] [ebp-24h]
  struct _GUID v13; // [esp+38h] [ebp-20h] BYREF
  int v14; // [esp+54h] [ebp-4h]
  int retaddr; // [esp+5Ch] [ebp+4h]

  v12 = a2;
  result = (void *)DragViewEventSource::GetOperationType(&this[-1], a2);
  if ( result )
  {
    v11 = 0;
    v14 = 0;
    OperationId = (void *)DragViewEventSource::_GetOperationId((DragViewEventSource *)&v11, v12, &v13);
    if ( (int)OperationId >= 0 )
    {
      OperationId = (void *)(*(int (__thiscall **)(_DWORD, struct IDragDropArgsPriv *, _BYTE *, _BYTE *))(*(_DWORD *)v12 + 12))(
                              *(_DWORD *)(*(_DWORD *)v12 + 12),
                              v12,
                              v8,
                              v9);
      if ( (int)OperationId >= 0 )
      {
        v10[0] = &v13;
        v10[1] = v8;
        OperationId = (void *)DragViewEventSource::_CallHandler__lambda_e29ef485fceb7622e9b8a378151b1515___(
                                this - 1,
                                (int)v10);
        if ( (int)OperationId >= 0 )
        {
          OperationId = 0;
          goto LABEL_10;
        }
        v4 = 521;
      }
      else
      {
        v4 = 515;
      }
    }
    else
    {
      v4 = 510;
    }
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      OperationId,
      v5,
      v6,
      v7);
LABEL_10:
    v14 = -1;
    (*(void (__thiscall **)(_DWORD, struct IDragDropArgsPriv *, int))(*(_DWORD *)v12 + 24))(
      *(_DWORD *)(*(_DWORD *)v12 + 24),
      v12,
      v11);
    return OperationId;
  }
  return result;
}
