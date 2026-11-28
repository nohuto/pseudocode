/*
 * XREFs of CMVPControl_CreateInstance @ 0x180357930
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??0CMVPEditControl@@QEAA@XZ @ 0x18034E9CC (--0CMVPEditControl@@QEAA@XZ.c)
 *     ?Init@CMVPEditControl@@QEAAJXZ @ 0x180350250 (-Init@CMVPEditControl@@QEAAJXZ.c)
 */

__int64 __fastcall CMVPControl_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // edi
  CMVPEditControl *v6; // rax
  __int64 v7; // rdx
  unsigned __int16 v8; // r8
  CMVPEditControl *v9; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CMVPEditControl *)operator new(0x2C8uLL);
  if ( v6 )
    v9 = CMVPEditControl::CMVPEditControl(v6);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v5 = CMVPEditControl::Init(v9, v7, v8);
    if ( v5 >= 0 )
      v5 = (**(__int64 (__fastcall ***)(CMVPEditControl *, __int64, _QWORD *))v9)(v9, a2, a3);
    (*(void (__fastcall **)(CMVPEditControl *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v5;
}
