/*
 * XREFs of ?DropWorker@DragViewEventSource@@AAEJPAUIDragDropArgsPriv@@_N@Z @ 0x102315A9
 * Callers:
 *     ?Cancel@DragViewEventSource@@UAGJPAUIDragDropArgsPriv@@@Z @ 0x10230EE0 (-Cancel@DragViewEventSource@@UAGJPAUIDragDropArgsPriv@@@Z.c)
 *     ?Drop@DragViewEventSource@@UAGJPAUIDragDropArgsPriv@@@Z @ 0x10231590 (-Drop@DragViewEventSource@@UAGJPAUIDragDropArgsPriv@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     DragViewEventSource::_CallHandler__lambda_fe58e135fdb684179e99ee1b30f9b9b7___ @ 0x102308A6 (DragViewEventSource--_CallHandler__lambda_fe58e135fdb684179e99ee1b30f9b9b7___.c)
 *     _lambda_316be6c55b304bdf45cf238c9208942d_::operator() @ 0x10230C01 (_lambda_316be6c55b304bdf45cf238c9208942d_--operator().c)
 *     ?GetOperationType@DragViewEventSource@@ABE?AW4OperationType@1@PAUIDragDropArgsPriv@@@Z @ 0x10231945 (-GetOperationType@DragViewEventSource@@ABE-AW4OperationType@1@PAUIDragDropArgsPriv@@@Z.c)
 *     ?_GetOperationId@DragViewEventSource@@ABEJPAUIDragDropArgsPriv@@PAU_GUID@@@Z @ 0x10231D03 (-_GetOperationId@DragViewEventSource@@ABEJPAUIDragDropArgsPriv@@PAU_GUID@@@Z.c)
 */

void *__thiscall DragViewEventSource::DropWorker(RTL_SRWLOCK *this, struct IDragDropArgsPriv *a2, bool a3)
{
  void *result; // eax
  DragViewEventSource *v5; // ecx
  void *OperationId; // eax
  void *v7; // esi
  int v8; // edx
  unsigned int v9; // [esp+0h] [ebp-64h]
  const char *v10; // [esp+4h] [ebp-60h]
  int v11; // [esp+8h] [ebp-5Ch]
  _BYTE v12[8]; // [esp+10h] [ebp-54h] BYREF
  _BYTE v13[4]; // [esp+18h] [ebp-4Ch] BYREF
  _DWORD v14[3]; // [esp+1Ch] [ebp-48h] BYREF
  RTL_SRWLOCK *v15[4]; // [esp+28h] [ebp-3Ch] BYREF
  char v16; // [esp+38h] [ebp-2Ch]
  int v17; // [esp+3Ch] [ebp-28h] BYREF
  struct IDragDropArgsPriv *v18; // [esp+40h] [ebp-24h] BYREF
  struct _GUID v19; // [esp+44h] [ebp-20h] BYREF
  int v20; // [esp+60h] [ebp-4h]
  int retaddr; // [esp+68h] [ebp+4h]

  v18 = a2;
  result = (void *)DragViewEventSource::GetOperationType(this, a2);
  if ( result )
  {
    OperationId = (void *)DragViewEventSource::_GetOperationId(v5, v18, &v19);
    v7 = OperationId;
    if ( (int)OperationId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        546,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
        OperationId,
        v9,
        v10,
        v11);
      return v7;
    }
    v17 = 0;
    v15[1] = (RTL_SRWLOCK *)&v19;
    v15[2] = (RTL_SRWLOCK *)&v18;
    v15[0] = this;
    v15[3] = (RTL_SRWLOCK *)&v17;
    v16 = 1;
    v20 = 0;
    v7 = (void *)(*(int (__thiscall **)(_DWORD, struct IDragDropArgsPriv *, _BYTE *, _BYTE *))(*(_DWORD *)v18 + 12))(
                   *(_DWORD *)(*(_DWORD *)v18 + 12),
                   v18,
                   v12,
                   v13);
    if ( (int)v7 >= 0 )
    {
      v14[0] = &a3;
      v14[1] = &v19;
      v14[2] = v12;
      v7 = (void *)DragViewEventSource::_CallHandler__lambda_fe58e135fdb684179e99ee1b30f9b9b7___(this, (int)v14);
      if ( (int)v7 >= 0 )
      {
        v17 = 2;
        v7 = 0;
        goto LABEL_10;
      }
      v8 = 580;
    }
    else
    {
      v8 = 566;
    }
    wil::details::in1diag3::Return_Hr(
      v8,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      v7,
      v9,
      v10,
      v11);
LABEL_10:
    v20 = -1;
    v16 = 0;
    lambda_316be6c55b304bdf45cf238c9208942d_::operator()(v15);
    return v7;
  }
  return result;
}
