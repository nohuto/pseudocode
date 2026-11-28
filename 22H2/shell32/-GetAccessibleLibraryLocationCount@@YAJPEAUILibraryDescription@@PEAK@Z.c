/*
 * XREFs of ?GetAccessibleLibraryLocationCount@@YAJPEAUILibraryDescription@@PEAK@Z @ 0x180208D08
 * Callers:
 *     ?_AddTryHarderForCurrentLibrary@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180215FB0 (-_AddTryHarderForCurrentLibrary@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?IsNonEmptyLibrary@@YAHPEAUIShellItem@@@Z @ 0x1802813B4 (-IsNonEmptyLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?ForceBrowserLayout@@YAXPEAUILibraryDescription@@PEAUIShellItem@@@Z @ 0x18051E8AC (-ForceBrowserLayout@@YAXPEAUILibraryDescription@@PEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z @ 0x18020C574 (-IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z.c)
 */

__int64 __fastcall GetAccessibleLibraryLocationCount(struct ILibraryDescription *a1, unsigned int *a2)
{
  int v4; // ebx
  signed int v5; // edi
  struct ILocationDescription *v7; // [rsp+20h] [rbp-28h] BYREF

  v4 = (*(__int64 (__fastcall **)(struct ILibraryDescription *))(*(_QWORD *)a1 + 104LL))(a1);
  v5 = *a2 - 1;
  if ( v4 < 0 )
    goto LABEL_9;
  do
  {
    if ( v5 < 0 )
      break;
    v4 = (*(__int64 (__fastcall **)(struct ILibraryDescription *, _QWORD, struct ILocationDescription **))(*(_QWORD *)a1 + 112LL))(
           a1,
           (unsigned int)v5,
           &v7);
    if ( v4 >= 0 )
    {
      if ( !(unsigned int)IsAccessibleLibraryLocation(v7) )
        --*a2;
      (*(void (__fastcall **)(struct ILocationDescription *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    --v5;
  }
  while ( v4 >= 0 );
  if ( v4 < 0 )
LABEL_9:
    *a2 = 0;
  return (unsigned int)v4;
}
