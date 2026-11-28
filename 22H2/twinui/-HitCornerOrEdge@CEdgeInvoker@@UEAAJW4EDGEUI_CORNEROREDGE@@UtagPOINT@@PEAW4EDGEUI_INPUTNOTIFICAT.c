/*
 * XREFs of ?HitCornerOrEdge@CEdgeInvoker@@UEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICATION@@H@Z @ 0x1800124C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ @ 0x180012574 (-_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeInvoker::HitCornerOrEdge(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4, int a5)
{
  __int64 *v5; // rsi
  __int64 v8; // rdx
  int updated; // edi
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v13; // rdx
  int v14; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = (__int64 *)(a1 - 32);
  *a4 = (a5 != 0) + 2;
  updated = CEdgeInvoker::_UpdateMonitorState((CEdgeInvoker *)(a1 - 32));
  if ( updated < 0 )
  {
    v13 = 73LL;
  }
  else
  {
    if ( !a5
      || *(_BYTE *)(a1 + 41)
      || (v11 = *v5,
          *(_BYTE *)(a1 + 77) = 1,
          LOBYTE(v8) = 1,
          updated = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64))(v11 + 56))(v5, v8, a3, 16LL),
          updated >= 0) )
    {
      LOBYTE(v10) = a5 != 0;
      return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(*v5 + 72))(v5, a3, v10);
    }
    v13 = 80LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (unsigned int)"shell\\lib\\edgeinvoker\\edgeinvoker.cpp",
    (const char *)(unsigned int)updated,
    v14);
  return (unsigned int)updated;
}
