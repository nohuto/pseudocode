/*
 * XREFs of ?_AddToolTips@CIconListControl@@AAEJXZ @ 0x69B0E052
 * Callers:
 *     ?v_HasTooltip@CIconListControl@@EAEHXZ @ 0x69B10180 (-v_HasTooltip@CIconListControl@@EAEHXZ.c)
 * Callees:
 *     ?SafeDestroyWindow@@YGHPAPAUHWND__@@@Z @ 0x698C8DB5 (-SafeDestroyWindow@@YGHPAPAUHWND__@@@Z.c)
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CIconListControl::_AddToolTips(HWND *this)
{
  HWND *v2; // edi
  HWND Window; // eax
  struct _DPA *v4; // ecx
  int v5; // ebx
  HWND v6; // eax
  HWND v7; // edx
  HWND v8; // ecx
  char *v9; // eax
  __int128 v11; // [esp-8h] [ebp-50h]
  HWND i; // [esp+10h] [ebp-38h]
  int v13; // [esp+14h] [ebp-34h] BYREF
  int v14; // [esp+18h] [ebp-30h]
  HWND v15; // [esp+1Ch] [ebp-2Ch]
  HWND v16; // [esp+20h] [ebp-28h]
  int v17; // [esp+24h] [ebp-24h]
  int v18; // [esp+28h] [ebp-20h]
  char *v19; // [esp+2Ch] [ebp-1Ch]
  HWND v20; // [esp+30h] [ebp-18h]
  int v21; // [esp+34h] [ebp-14h]
  PVOID Ptr; // [esp+38h] [ebp-10h]
  int v23; // [esp+3Ch] [ebp-Ch]
  int v24; // [esp+40h] [ebp-8h]

  v2 = this + 52;
  SafeDestroyWindow(this + 52);
  Window = SHFusionCreateWindowEx(0x80028u, L"tooltips_class32", 0, 0x80000003, 0, 0, 0, 0, this[15], 0, g_hinst, 0);
  *v2 = Window;
  if ( Window )
  {
    v4 = (struct _DPA *)this[54];
    if ( v4 )
      v5 = *(_DWORD *)v4;
    else
      v5 = 0;
    if ( v5 == 1 )
    {
      DWORD1(v11) = 0;
      v17 = 0;
      v18 = 0;
      v19 = 0;
      v20 = 0;
      v21 = 0;
      v23 = 0;
      v24 = 0;
      v6 = this[15];
      v13 = 48;
      v14 = 273;
      v16 = v6;
      Ptr = g_pfn_DPA_GetPtr(v4, *(INT_PTR *)((char *)&v11 + 4));
      v15 = this[15];
      DWORD1(v11) = &v13;
      LODWORD(v11) = 0;
      SendMessageW(*v2, 0x432u, v11, *((LPARAM *)&v11 + 1));
    }
    else
    {
      v7 = 0;
      for ( i = 0; (int)v7 < v5; i = v7 )
      {
        v8 = this[58];
        v21 = 0;
        v23 = 0;
        v24 = 0;
        v18 = 0;
        v20 = this[59];
        v9 = (char *)this[60] + (_DWORD)v8;
        v13 = 48;
        DWORD1(v11) = v7;
        LODWORD(v11) = this[54];
        v14 = 272;
        v16 = v7;
        v17 = (_DWORD)v7 * (_DWORD)v9;
        v19 = (char *)v8 + (_DWORD)v7 * (_DWORD)v9;
        Ptr = g_pfn_DPA_GetPtr((HDPA)v11, *(INT_PTR *)((char *)&v11 + 4));
        v15 = this[15];
        DWORD1(v11) = &v13;
        LODWORD(v11) = 0;
        SendMessageW(*v2, 0x432u, v11, *((LPARAM *)&v11 + 1));
        v7 = (HWND)((char *)i + 1);
      }
    }
    SendMessageW(*v2, 0x401u, 1uLL, *((LPARAM *)&v11 + 1));
  }
  return 0;
}
