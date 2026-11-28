/*
 * XREFs of ?DragOver@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x1801F1760
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VShellDragUIOverride@@UIDragUIOverridePriv@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIDragUIOverridePriv@@@Z @ 0x1801EFADC (--$MakeAndInitialize@VShellDragUIOverride@@UIDragUIOverridePriv@@$$V@Details@WRL@Microsoft@@YAJP.c)
 *     DragViewEventSource::_CallHandler__lambda_20fdc397a1b4afe83fb17907de0f24f3___ @ 0x1801EFEDC (DragViewEventSource--_CallHandler__lambda_20fdc397a1b4afe83fb17907de0f24f3___.c)
 *     ?GetOperationType@DragViewEventSource@@AEBA?AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z @ 0x1801F1D04 (-GetOperationType@DragViewEventSource@@AEBA-AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z.c)
 *     ?_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z @ 0x1801F2284 (-_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DragViewEventSource::DragOver(
        DragViewEventSource *this,
        struct IDragDropArgsPriv *a2,
        struct IDragUIOverridePriv **a3)
{
  RTL_SRWLOCK *v4; // rsi
  __int64 result; // rax
  DragViewEventSource *v6; // rcx
  int OperationId; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rdx
  unsigned int v11; // [rsp+28h] [rbp-29h] BYREF
  struct IDragDropArgsPriv *v12; // [rsp+30h] [rbp-21h] BYREF
  _BYTE v13[8]; // [rsp+38h] [rbp-19h] BYREF
  _BYTE v14[8]; // [rsp+40h] [rbp-11h] BYREF
  _QWORD v15[5]; // [rsp+48h] [rbp-9h] BYREF
  char v16; // [rsp+70h] [rbp+1Fh]
  struct _GUID v17; // [rsp+78h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v15[2] = -2LL;
  v12 = a2;
  *a3 = 0LL;
  v4 = (RTL_SRWLOCK *)((char *)this - 8);
  result = DragViewEventSource::GetOperationType((char *)this - 8);
  if ( (_DWORD)result )
  {
    v11 = 0;
    v15[3] = &v12;
    v15[4] = &v11;
    v16 = 1;
    OperationId = DragViewEventSource::_GetOperationId(v6, v12, &v17);
    v8 = OperationId;
    if ( OperationId >= 0 )
    {
      OperationId = (*(__int64 (__fastcall **)(struct IDragDropArgsPriv *, _BYTE *, _BYTE *))(*(_QWORD *)v12 + 24LL))(
                      v12,
                      v14,
                      v13);
      v8 = OperationId;
      if ( OperationId >= 0 )
      {
        v15[0] = &v17;
        v15[1] = v14;
        OperationId = DragViewEventSource::_CallHandler__lambda_20fdc397a1b4afe83fb17907de0f24f3___(v4, (__int64)v15);
        v8 = OperationId;
        if ( OperationId >= 0 )
        {
          OperationId = Microsoft::WRL::Details::MakeAndInitialize<ShellDragUIOverride,IDragUIOverridePriv,>(a3);
          v8 = OperationId;
          if ( OperationId >= 0 )
          {
            v10 = 2LL;
            v11 = 2;
            v8 = 0;
            goto LABEL_12;
          }
          v9 = 487LL;
        }
        else
        {
          v9 = 484LL;
        }
      }
      else
      {
        v9 = 478LL;
      }
    }
    else
    {
      v9 = 473LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)OperationId);
    v10 = v11;
LABEL_12:
    (*(void (__fastcall **)(struct IDragDropArgsPriv *, __int64))(*(_QWORD *)v12 + 48LL))(v12, v10);
    return v8;
  }
  return result;
}
