/*
 * XREFs of ?QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180060D90
 * Callers:
 *     ?QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180049210 (-QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18004B5A0 (-QueryService@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryConnectedObjects@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180060D80 (-QueryConnectedObjects@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C3560 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$com_query@UIServiceProvider@@AEAV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@@wil@@YA?AV?$com_ptr_t@UIServiceProvider@@Uerr_exception_policy@wil@@@0@AEAV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@@Z @ 0x1800C77A4 (--$com_query@UIServiceProvider@@AEAV-$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wi.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AgileProfferServiceImpl::QueryService(
        RTL_SRWLOCK *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  RTL_SRWLOCK *v8; // rdi
  const char *v9; // r9
  _QWORD *Ptr; // rax
  _QWORD *v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rbx
  _QWORD *v15; // rax
  int v16; // edi
  __int64 result; // rax
  int v18; // [rsp+20h] [rbp-48h]
  __int128 v19; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v21; // [rsp+70h] [rbp+8h] BYREF
  __int64 v22; // [rsp+78h] [rbp+10h] BYREF

  *a4 = 0LL;
  v21 = 0LL;
  v8 = this + 4;
  AcquireSRWLockShared(this + 4);
  try
  {
    Ptr = this[2].Ptr;
    v19 = (__int128)*a2;
    v11 = this[1].Ptr;
    if ( v11 == Ptr )
      goto LABEL_20;
    v12 = *(_QWORD *)a2->Data4;
    v9 = *(const char **)&a2->Data1;
    do
    {
      v13 = *v11 - v19;
      if ( *v11 == (_QWORD)v19 )
        v13 = v11[1] - *((_QWORD *)&v19 + 1);
      if ( !v13 )
        break;
      v11 += 4;
    }
    while ( v11 != Ptr );
    if ( v11 == Ptr )
    {
LABEL_20:
      if ( v8 )
        ReleaseSRWLockShared(v8);
      result = 2147500033LL;
    }
    else
    {
      v14 = v11[3];
      v21 = v14;
      if ( v14 )
        (*(void (__fastcall **)(__int64, _QWORD *, _QWORD, _QWORD))(*(_QWORD *)v14 + 8LL))(
          v14,
          v11,
          *((_QWORD *)&v19 + 1),
          v19);
      if ( v8 )
        ReleaseSRWLockShared(v8);
      v15 = (_QWORD *)wil::com_query<IServiceProvider,wil::com_ptr_t<IAgileReference,wil::err_exception_policy> &>(
                        &v22,
                        &v21,
                        v12,
                        v9);
      v16 = (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)*v15 + 24LL))(
              *v15,
              a2,
              a3,
              a4);
      if ( v22 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      if ( (unsigned int)(v16 + 2147467263) <= 1 )
      {
        if ( v14 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        result = (unsigned int)v16;
      }
      else
      {
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x49,
            (unsigned int)"onecoreuap\\internal\\shell\\inc\\AgileProfferServiceImpl.h",
            (const char *)(unsigned int)v16,
            v18);
          JUMPOUT(0x180113AD4LL);
        }
        if ( v14 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        result = 0LL;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4C,
                           (unsigned int)"onecoreuap\\internal\\shell\\inc\\AgileProfferServiceImpl.h",
                           v9);
  }
  return result;
}
