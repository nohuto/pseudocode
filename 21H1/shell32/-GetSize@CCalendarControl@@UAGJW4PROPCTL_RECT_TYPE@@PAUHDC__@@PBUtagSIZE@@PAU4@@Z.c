/*
 * XREFs of ?GetSize@CCalendarControl@@UAGJW4PROPCTL_RECT_TYPE@@PAUHDC__@@PBUtagSIZE@@PAU4@@Z @ 0x69A207D0
 * Callers:
 *     ?GetSize@CCalendarControl@@W3AGJW4PROPCTL_RECT_TYPE@@PAUHDC__@@PBUtagSIZE@@PAU4@@Z @ 0x699A8650 (-GetSize@CCalendarControl@@W3AGJW4PROPCTL_RECT_TYPE@@PAUHDC__@@PBUtagSIZE@@PAU4@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CCalendarControl::GetSize@<eax>(int a1@<edi>, int a2, unsigned int a3, int a4, int a5, _DWORD *a6)
{
  int v6; // esi
  HWND v7; // ecx
  int v8; // eax
  _BYTE v10[20]; // [esp-Ch] [ebp-28h]
  int v11; // [esp+8h] [ebp-14h] BYREF
  int v12; // [esp+Ch] [ebp-10h]
  int v13; // [esp+10h] [ebp-Ch]
  int v14; // [esp+14h] [ebp-8h]

  v6 = 0;
  if ( a3 > 1 )
    goto LABEL_8;
  v7 = *(HWND *)(a2 + 32);
  if ( !v7 )
    goto LABEL_8;
  v8 = *(_DWORD *)(a2 + 40);
  if ( v8 < 0 )
    goto LABEL_8;
  if ( v8 <= 1 )
  {
    *(_DWORD *)&v10[8] = a6;
    *(_DWORD *)&v10[4] = 0;
    if ( (unsigned int)SendMessageW(v7, 0x100Fu, *(WPARAM *)&v10[4], *(LPARAM *)&v10[12]) )
      return v6;
LABEL_8:
    *a6 = 0;
    a6[1] = 0;
    return 1;
  }
  if ( v8 != 2 )
    goto LABEL_8;
  *(_DWORD *)&v10[8] = a1;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  *(_DWORD *)&v10[4] = &v11;
  *(_DWORD *)v10 = 0;
  SendMessageW(v7, 0x1009u, *(WPARAM *)v10, *(LPARAM *)&v10[8]);
  *a6 = v13 - v11;
  a6[1] = v14 - v12;
  return v6;
}
