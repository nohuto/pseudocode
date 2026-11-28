/*
 * XREFs of ?GetConnectionInfoAt@CConnectionInfoList@@UEAAJ_KPEAPEAUIConnectionInfo@@@Z @ 0x1801EA8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x180012688 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     WPP_SF_ @ 0x1801C3EE4 (WPP_SF_.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CConnectionInfoList::GetConnectionInfoAt(
        CConnectionInfoList *this,
        unsigned __int64 a2,
        struct IConnectionInfo **a3)
{
  struct IConnectionInfo *v6; // rbx

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x15u, &WPP_4b6294a6ce653f1035d3ce746bcfae6f_Traceguids);
  }
  if ( a2 >= *((_QWORD *)this + 9) )
    ATL::AtlThrowImpl(-2147024809);
  _mm_lfence();
  v6 = *(struct IConnectionInfo **)(*((_QWORD *)this + 8) + 8 * a2);
  if ( v6 )
    (*(void (__fastcall **)(struct IConnectionInfo *))(*(_QWORD *)v6 + 8LL))(v6);
  *a3 = v6;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x16u, &WPP_4b6294a6ce653f1035d3ce746bcfae6f_Traceguids);
  }
  return 0LL;
}
