/*
 * XREFs of ?v_CalcWidth@CSFToolbar@@MAEXPAH0@Z @ 0x69CDB2B0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ImageList_GetIconSize@12 @ 0x69CEE50F (_ImageList_GetIconSize@12.c)
 */

void __thiscall CSFToolbar::v_CalcWidth(CSFToolbar *this, int *a2, int *a3)
{
  struct _IMAGELIST *v4; // eax
  int SystemMetrics; // ecx
  int v6; // eax
  HWND v7; // [esp-10h] [ebp-28h]
  LPARAM v8; // [esp+0h] [ebp-18h]
  int cy; // [esp+Ch] [ebp-Ch] BYREF
  int v10; // [esp+10h] [ebp-8h] BYREF

  v7 = (HWND)*((_DWORD *)this + 41);
  v10 = 0;
  v4 = (struct _IMAGELIST *)SendMessageW(v7, 0x431u, 0LL, v8);
  if ( v4 )
  {
    ImageList_GetIconSize(v4, &v10, &cy);
    if ( (*((_DWORD *)this + 62) & 0x18000000) == 0x8000000 )
      SystemMetrics = 4 * GetSystemMetrics(45) + v10;
    else
      SystemMetrics = v10 + 20;
  }
  else
  {
    SystemMetrics = v10;
  }
  v6 = *((_DWORD *)this + 62);
  if ( (v6 & 1) == 0 )
  {
    SystemMetrics += 20;
    v10 = SystemMetrics;
    if ( (v6 & 0x18000000) == 0x8000000 )
      SystemMetrics = GetSystemMetrics(57);
  }
  *a2 = 0;
  *a3 = SystemMetrics;
}
