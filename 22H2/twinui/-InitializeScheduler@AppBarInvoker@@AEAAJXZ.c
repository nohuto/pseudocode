/*
 * XREFs of ?InitializeScheduler@AppBarInvoker@@AEAAJXZ @ 0x1801F3D4C
 * Callers:
 *     ?FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x1801F3B30 (-FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AppBarInvoker::InitializeScheduler(AppBarInvoker *this)
{
  unsigned int v1; // ebx
  __int64 v2; // rdx
  LPVOID *ppv; // rbx
  __int64 v4; // rcx
  HRESULT Instance; // eax
  unsigned __int32 v6; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !*((_QWORD *)this + 2) )
  {
    v1 = -2147023728;
    v2 = 324LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (__int64)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
      (const char *)v1);
    return v1;
  }
  ppv = (LPVOID *)((char *)this + 48);
  v4 = *((_QWORD *)this + 6);
  if ( v4 )
  {
    *ppv = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  Instance = CoCreateInstance(&CLSID_ShellTaskScheduler, 0LL, 1u, &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec, ppv);
  v6 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x146,
      (__int64)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
      (const char *)(unsigned int)Instance);
    return v6;
  }
  v1 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)*ppv + 48LL))(*ppv, 1LL, 4294967294LL);
  if ( (v1 & 0x80000000) != 0 )
  {
    v2 = 327LL;
    goto LABEL_9;
  }
  return v1;
}
