/*
 * XREFs of sub_180273350 @ 0x180273350
 * Callers:
 *     sub_1802732B0 @ 0x1802732B0 (sub_1802732B0.c)
 *     sub_1802732D8 @ 0x1802732D8 (sub_1802732D8.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_1800BA2FC @ 0x1800BA2FC (sub_1800BA2FC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802734D0 @ 0x1802734D0 (sub_1802734D0.c)
 *     sub_18027416C @ 0x18027416C (sub_18027416C.c)
 *     sub_180274EC4 @ 0x180274EC4 (sub_180274EC4.c)
 *     sub_180275EA4 @ 0x180275EA4 (sub_180275EA4.c)
 *     sub_18027670C @ 0x18027670C (sub_18027670C.c)
 *     sub_1802771EC @ 0x1802771EC (sub_1802771EC.c)
 *     sub_1802772FC @ 0x1802772FC (sub_1802772FC.c)
 */

__int64 __fastcall sub_180273350(
        __int64 a1,
        HWND DesktopWindow,
        __int64 (__fastcall ***a3)(_QWORD, const IID *, __int64),
        IUnknown *a4,
        __int64 a5)
{
  __int64 result; // rax
  __int64 v10; // rdx
  __int64 v11; // r8

  if ( !a5 )
    return 2147942487LL;
  sub_1800BA2FC();
  *(_DWORD *)(a1 + 1264) = 0;
  *(_DWORD *)(a1 + 1256) = 0;
  *(_DWORD *)(a1 + 1260) = 0;
  IUnknown_Set((IUnknown **)(a1 + 152), a4);
  if ( *(_QWORD *)(a1 + 152) )
    sub_180275EA4(a1 - 8);
  if ( *(_QWORD *)(a1 + 80) || (result = sub_18027670C(a1 - 8, a4), (int)result >= 0) )
  {
    if ( !DesktopWindow )
      DesktopWindow = GetDesktopWindow();
    *(_QWORD *)(a1 + 16) = DesktopWindow;
    sub_180034C40((__int64 *)(a1 + 24));
    v11 = a1 + 24;
    if ( a3 )
      result = (**a3)(a3, &stru_180634928, v11);
    else
      result = sub_1802772FC(*(_QWORD *)(a1 + 16), v10, v11);
    if ( (int)result >= 0 )
    {
      result = sub_18027416C(a1 - 8);
      if ( (int)result >= 0 )
      {
        if ( (unsigned int)sub_180274EC4((LPVOID)(a1 - 8)) )
        {
          if ( !*(_QWORD *)(a1 + 80) && !*(_DWORD *)(a1 + 188) )
            sub_1802771EC(a1 - 8);
          sub_1802734D0(a1, a5, 0LL);
          return 0LL;
        }
        else
        {
          return 2147500037LL;
        }
      }
    }
  }
  return result;
}
