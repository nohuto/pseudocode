/*
 * XREFs of ?DragOver@DragViewEventSource@@UAGJPAUIDragDropArgsPriv@@PAPAUIDragUIOverridePriv@@@Z @ 0x10231490
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$MakeAndInitialize@VShellDragUIOverride@@UIDragUIOverridePriv@@$$V@Details@WRL@Microsoft@@YGJPAPAUIDragUIOverridePriv@@@Z @ 0x102305DD (--$MakeAndInitialize@VShellDragUIOverride@@UIDragUIOverridePriv@@$$V@Details@WRL@Microsoft@@YGJP.c)
 *     DragViewEventSource::_CallHandler__lambda_1e6381123fd7207331e029974ee4bd99___ @ 0x10230666 (DragViewEventSource--_CallHandler__lambda_1e6381123fd7207331e029974ee4bd99___.c)
 *     ?GetOperationType@DragViewEventSource@@ABE?AW4OperationType@1@PAUIDragDropArgsPriv@@@Z @ 0x10231945 (-GetOperationType@DragViewEventSource@@ABE-AW4OperationType@1@PAUIDragDropArgsPriv@@@Z.c)
 *     ?_GetOperationId@DragViewEventSource@@ABEJPAUIDragDropArgsPriv@@PAU_GUID@@@Z @ 0x10231D03 (-_GetOperationId@DragViewEventSource@@ABEJPAUIDragDropArgsPriv@@PAU_GUID@@@Z.c)
 */

void *__stdcall DragViewEventSource::DragOver(
        DragViewEventSource *this,
        struct IDragDropArgsPriv *a2,
        struct IDragUIOverridePriv **a3)
{
  void *result; // eax
  void *OperationId; // edi
  int v5; // edx
  int v6; // eax
  unsigned int v7; // [esp+0h] [ebp-5Ch]
  const char *v8; // [esp+4h] [ebp-58h]
  int v9; // [esp+8h] [ebp-54h]
  _BYTE v10[8]; // [esp+1Ch] [ebp-40h] BYREF
  _BYTE v11[4]; // [esp+24h] [ebp-38h] BYREF
  _DWORD v12[2]; // [esp+28h] [ebp-34h] BYREF
  RTL_SRWLOCK *v13; // [esp+30h] [ebp-2Ch]
  int v14; // [esp+34h] [ebp-28h] BYREF
  struct IDragDropArgsPriv *v15; // [esp+38h] [ebp-24h]
  struct _GUID v16; // [esp+3Ch] [ebp-20h] BYREF
  int v17; // [esp+58h] [ebp-4h]
  int retaddr; // [esp+60h] [ebp+4h]

  v15 = a2;
  v13 = (RTL_SRWLOCK *)((char *)this - 4);
  *a3 = 0;
  result = (void *)DragViewEventSource::GetOperationType((char *)this - 4, a2);
  if ( result )
  {
    v14 = 0;
    v17 = 0;
    OperationId = (void *)DragViewEventSource::_GetOperationId((DragViewEventSource *)&v14, v15, &v16);
    if ( (int)OperationId >= 0 )
    {
      OperationId = (void *)(*(int (__thiscall **)(_DWORD, struct IDragDropArgsPriv *, _BYTE *, _BYTE *))(*(_DWORD *)v15 + 12))(
                              *(_DWORD *)(*(_DWORD *)v15 + 12),
                              v15,
                              v10,
                              v11);
      if ( (int)OperationId >= 0 )
      {
        v12[0] = &v16;
        v12[1] = v10;
        OperationId = (void *)DragViewEventSource::_CallHandler__lambda_1e6381123fd7207331e029974ee4bd99___(
                                v13,
                                (int)v12);
        if ( (int)OperationId >= 0 )
        {
          OperationId = (void *)Microsoft::WRL::Details::MakeAndInitialize<ShellDragUIOverride,IDragUIOverridePriv,>(a3);
          if ( (int)OperationId >= 0 )
          {
            v6 = 2;
            v14 = 2;
            OperationId = 0;
            goto LABEL_12;
          }
          v5 = 487;
        }
        else
        {
          v5 = 484;
        }
      }
      else
      {
        v5 = 478;
      }
    }
    else
    {
      v5 = 473;
    }
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      OperationId,
      v7,
      v8,
      v9);
    v6 = v14;
LABEL_12:
    v17 = -1;
    (*(void (__thiscall **)(_DWORD, struct IDragDropArgsPriv *, int))(*(_DWORD *)v15 + 24))(
      *(_DWORD *)(*(_DWORD *)v15 + 24),
      v15,
      v6);
    return OperationId;
  }
  return result;
}
