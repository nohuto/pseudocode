/*
 * XREFs of ?get_accKeyboardShortcut@CAccessible@@UAGJUtagVARIANT@@PAPAG@Z @ 0x69CDE2B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ___report_rangecheckfailure @ 0x6997BF4B (___report_rangecheckfailure.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _SHGetAccelerator@8 @ 0x69CB8645 (_SHGetAccelerator@8.c)
 *     ?_GetChildFromVariant@CAccessible@@AAEJPBUtagVARIANT@@PAPAVCMenuToolbarBase@@PAH@Z @ 0x69CDD058 (-_GetChildFromVariant@CAccessible@@AAEJPBUtagVARIANT@@PAPAVCMenuToolbarBase@@PAH@Z.c)
 *     ?GetButtonCmd@@YGHPAUHWND__@@H@Z @ 0x69CDED24 (-GetButtonCmd@@YGHPAUHWND__@@H@Z.c)
 */

int __stdcall CAccessible::get_accKeyboardShortcut(CAccessible *this, struct tagVARIANT a2, unsigned __int16 **a3)
{
  unsigned int v3; // eax
  int v4; // eax
  int v5; // eax
  struct CMenuToolbarBase *v6; // edi
  unsigned int v7; // esi
  unsigned int v8; // eax
  unsigned int v9; // kr00_4
  unsigned int v10; // esi
  unsigned __int16 *v11; // eax
  int v13; // ecx
  size_t v14; // [esp-4h] [ebp-308h]
  HWND v15; // [esp+0h] [ebp-304h]
  LPARAM v16; // [esp+0h] [ebp-304h]
  LPARAM v17; // [esp+0h] [ebp-304h]
  int v18; // [esp+4h] [ebp-300h]
  struct tagVARIANT v19; // [esp+10h] [ebp-2F4h] BYREF
  _BYTE v20[4]; // [esp+20h] [ebp-2E4h] BYREF
  struct CMenuToolbarBase *v21; // [esp+24h] [ebp-2E0h] BYREF
  int v22; // [esp+28h] [ebp-2DCh] BYREF
  unsigned int wParam; // [esp+2Ch] [ebp-2D8h] BYREF
  WCHAR wParam_4[260]; // [esp+30h] [ebp-2D4h] BYREF
  WCHAR Buffer[100]; // [esp+238h] [ebp-CCh] BYREF

  *a3 = 0;
  v3 = *((_DWORD *)this + 18);
  v19 = a2;
  v22 = -2147352573;
  v4 = ((v3 >> 1) & 7) - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      if ( v5 == 2 )
      {
        v6 = (struct CMenuToolbarBase *)*((_DWORD *)this + 13);
        (*(void (__thiscall **)(_DWORD, struct CMenuToolbarBase *))(*(_DWORD *)v6 + 4))(
          *(_DWORD *)(*(_DWORD *)v6 + 4),
          v6);
        goto LABEL_8;
      }
    }
    else if ( v19.lVal && CAccessible::_GetChildFromVariant(this, &v19, &v21, (int *)&wParam) >= 0 )
    {
      v6 = v21;
LABEL_8:
      LODWORD(v14) = 200;
      memset(Buffer, 0, v14);
      if ( *((_DWORD *)v6 + 2) )
      {
        wParam = GetButtonCmd(v15, v18);
        if ( (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 11) + 40))(
               *(_DWORD *)(**((_DWORD **)this + 11) + 40),
               *((_DWORD *)this + 11)) == 1 )
        {
          v7 = wParam;
          v8 = SendMessageW((HWND)*((_DWORD *)v6 + 2), 0x44Bu, wParam, v16);
          if ( v8 )
          {
            if ( v8 < 0x104 && (int)SendMessageW((HWND)*((_DWORD *)v6 + 2), 0x44Bu, __PAIR64__(wParam_4, v7), v17) > 0 )
            {
              if ( (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, _BYTE *, int *, struct CMenuToolbarBase **))(**((_DWORD **)this + 11) + 28))(
                     *(_DWORD *)(**((_DWORD **)this + 11) + 28),
                     *((_DWORD *)this + 11),
                     &wParam,
                     v20,
                     &v22,
                     &v21) >= 0
                && !wParam )
              {
                LoadStringW(g_hinst, 0x3239u, Buffer, 99);
              }
              v9 = wcslen(Buffer);
              Buffer[v9] = SHGetAccelerator(wParam_4);
              v10 = 2 * v9 + 2;
              if ( v10 >= 0xC8 )
                __report_rangecheckfailure();
              v22 = 0;
              *(WCHAR *)((char *)Buffer + v10) = 0;
              v11 = SysAllocString(Buffer);
              *a3 = v11;
              if ( !v11 )
                v22 = -2147024882;
            }
          }
        }
      }
      (*(void (__thiscall **)(_DWORD, struct CMenuToolbarBase *))(*(_DWORD *)v6 + 8))(
        *(_DWORD *)(*(_DWORD *)v6 + 8),
        v6);
    }
    return v22;
  }
  v13 = *((_DWORD *)this + 5);
  if ( !v13 )
    return v22;
  return (*(int (__thiscall **)(_DWORD, int, _DWORD, ULONG, LONG, LONG, unsigned __int16 **))(*(_DWORD *)v13 + 68))(
           *(_DWORD *)(*(_DWORD *)v13 + 68),
           v13,
           *(_DWORD *)&v19.vt,
           v19.decVal.Hi32,
           v19.lVal,
           v19.cyVal.Hi,
           a3);
}
