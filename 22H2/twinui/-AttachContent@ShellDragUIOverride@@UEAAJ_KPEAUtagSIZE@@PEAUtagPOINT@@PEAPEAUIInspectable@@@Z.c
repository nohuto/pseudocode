/*
 * XREFs of ?AttachContent@ShellDragUIOverride@@UEAAJ_KPEAUtagSIZE@@PEAUtagPOINT@@PEAPEAUIInspectable@@@Z @ 0x1801EEFB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ShellDragUIOverride::AttachContent(
        ShellDragUIOverride *this,
        char *a2,
        struct tagSIZE *a3,
        struct tagPOINT *a4)
{
  if ( (unsigned __int64)(a2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(a2);
  return 2147500033LL;
}
