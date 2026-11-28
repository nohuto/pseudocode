/*
 * XREFs of ?DragLeave@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x1801EF760
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     DragViewEventSource::_CallHandler__lambda_a08b97c27e8744eb1f64563614051f29___ @ 0x1801EE1A4 (DragViewEventSource--_CallHandler__lambda_a08b97c27e8744eb1f64563614051f29___.c)
 *     ?GetOperationType@DragViewEventSource@@AEBA?AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z @ 0x1801EFE34 (-GetOperationType@DragViewEventSource@@AEBA-AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z.c)
 *     ?_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z @ 0x1801F03B4 (-_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DragViewEventSource::DragLeave(DragViewEventSource *this, struct IDragDropArgsPriv *a2)
{
  RTL_SRWLOCK *v2; // rdi
  __int64 result; // rax
  DragViewEventSource *v4; // rcx
  int OperationId; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  unsigned int v8; // [rsp+28h] [rbp-19h] BYREF
  struct IDragDropArgsPriv *v9; // [rsp+30h] [rbp-11h] BYREF
  _BYTE v10[8]; // [rsp+38h] [rbp-9h] BYREF
  _BYTE v11[8]; // [rsp+40h] [rbp-1h] BYREF
  _QWORD v12[5]; // [rsp+48h] [rbp+7h] BYREF
  char v13; // [rsp+70h] [rbp+2Fh]
  struct _GUID v14; // [rsp+78h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v12[2] = -2LL;
  v9 = a2;
  v2 = (RTL_SRWLOCK *)((char *)this - 8);
  result = DragViewEventSource::GetOperationType((char *)this - 8);
  if ( (_DWORD)result )
  {
    v8 = 0;
    v12[3] = &v9;
    v12[4] = &v8;
    v13 = 1;
    OperationId = DragViewEventSource::_GetOperationId(v4, v9, &v14);
    v6 = OperationId;
    if ( OperationId >= 0 )
    {
      OperationId = (*(__int64 (__fastcall **)(struct IDragDropArgsPriv *, _BYTE *, _BYTE *))(*(_QWORD *)v9 + 24LL))(
                      v9,
                      v11,
                      v10);
      v6 = OperationId;
      if ( OperationId >= 0 )
      {
        v12[0] = &v14;
        v12[1] = v11;
        OperationId = DragViewEventSource::_CallHandler__lambda_a08b97c27e8744eb1f64563614051f29___(v2, (__int64)v12);
        v6 = OperationId;
        if ( OperationId >= 0 )
        {
          v6 = 0;
          goto LABEL_10;
        }
        v7 = 521LL;
      }
      else
      {
        v7 = 515LL;
      }
    }
    else
    {
      v7 = 510LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)OperationId);
LABEL_10:
    (*(void (__fastcall **)(struct IDragDropArgsPriv *, _QWORD))(*(_QWORD *)v9 + 48LL))(v9, v8);
    return v6;
  }
  return result;
}
