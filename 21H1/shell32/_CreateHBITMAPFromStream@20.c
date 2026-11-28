/*
 * XREFs of _CreateHBITMAPFromStream@20 @ 0x698A57E6
 * Callers:
 *     ?_GetThumbnailInternal@CPropertyThumbnailHandler@@IAEJPAPAUHBITMAP__@@PAW4WTS_ALPHATYPE@@@Z @ 0x698A73A3 (-_GetThumbnailInternal@CPropertyThumbnailHandler@@IAEJPAPAUHBITMAP__@@PAW4WTS_ALPHATYPE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Create32BitHBITMAP@@YGJPAUHDC__@@PBUtagSIZE@@PAPAXPAPAUHBITMAP__@@@Z @ 0x6992FCEB (-Create32BitHBITMAP@@YGJPAUHDC__@@PBUtagSIZE@@PAPAXPAPAUHBITMAP__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge CreateHBITMAPFromStream@<eax>(
        unsigned int a1@<ecx>,
        int a2@<esi>,
        _DWORD *a3,
        LONG a4,
        LONG nNumber)
{
  HRESULT v6; // edi
  HDC DC; // esi
  int v8; // eax
  void *cx; // ebx
  HDC CompatibleDC; // eax
  HGDIOBJ v11; // eax
  LONG v12; // edi
  int v13; // eax
  HDC v14; // esi
  HBRUSH SysColorBrush; // eax
  void **v17; // [esp+0h] [ebp-3Ch]
  HBITMAP *v18; // [esp+4h] [ebp-38h]
  int nNumerator; // [esp+8h] [ebp-34h] BYREF
  int nDenominator; // [esp+Ch] [ebp-30h]
  _DWORD *v21; // [esp+10h] [ebp-2Ch]
  HDC v22; // [esp+14h] [ebp-28h]
  HGDIOBJ v23; // [esp+18h] [ebp-24h]
  LPVOID ppv; // [esp+1Ch] [ebp-20h] BYREF
  struct tagSIZE h; // [esp+20h] [ebp-1Ch] BYREF
  RECT rc; // [esp+28h] [ebp-14h] BYREF

  v21 = a3;
  *a3 = 0;
  v6 = CoCreateInstance(&CLSID_ShellImageDataFactory, 0, 1u, &_GUID_9be8ed5c_edab_4d75_90f3_bd5bdbb21c82, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int, LONG *, int))(*(_DWORD *)ppv + 20))(
           *(_DWORD *)(*(_DWORD *)ppv + 20),
           ppv,
           a1,
           &h.cy,
           a2);
    if ( v6 >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, LONG, _DWORD, _DWORD, _DWORD))(*(_DWORD *)h.cy + 12))(
             *(_DWORD *)(*(_DWORD *)h.cy + 12),
             h.cy,
             0,
             0,
             0) >= 0
        || (v6 = (*(int (__thiscall **)(_DWORD, LONG, int, LONG, LONG))(*(_DWORD *)h.cy + 12))(
                   *(_DWORD *)(*(_DWORD *)h.cy + 12),
                   h.cy,
                   1,
                   a4,
                   nNumber),
            v6 >= 0) )
      {
        (*(void (__thiscall **)(_DWORD, LONG, int *))(*(_DWORD *)h.cy + 72))(
          *(_DWORD *)(*(_DWORD *)h.cy + 72),
          h.cy,
          &nNumerator);
        if ( nNumerator && nDenominator && (nNumerator > a4 || nDenominator > nNumber) )
        {
          if ( a4 * nDenominator <= nNumber * nNumerator )
            nNumber = MulDiv(a4, nDenominator, nNumerator);
          else
            a4 = MulDiv(nNumber, nNumerator, nDenominator);
        }
        else
        {
          a4 = nNumerator;
          nNumber = nDenominator;
        }
        DC = GetDC(0);
        v22 = DC;
        v8 = Create32BitHBITMAP(0, &h, v17, v18);
        cx = (void *)h.cx;
        v6 = v8;
        if ( v8 >= 0 )
        {
          CompatibleDC = CreateCompatibleDC(DC);
          h.cx = (LONG)CompatibleDC;
          if ( CompatibleDC )
          {
            v11 = SelectObject(CompatibleDC, cx);
            rc.left = 0;
            rc.top = 0;
            rc.right = a4;
            rc.bottom = nNumber;
            v23 = v11;
            if ( (*(int (__thiscall **)(_DWORD, LONG))(*(_DWORD *)h.cy + 32))(*(_DWORD *)(*(_DWORD *)h.cy + 32), h.cy) )
            {
              v12 = h.cx;
            }
            else
            {
              SysColorBrush = GetSysColorBrush(5);
              v12 = h.cx;
              FillRect((HDC)h.cx, &rc, SysColorBrush);
            }
            v13 = (*(int (__thiscall **)(_DWORD, LONG, LONG, RECT *, _DWORD))(*(_DWORD *)h.cy + 16))(
                    *(_DWORD *)(*(_DWORD *)h.cy + 16),
                    h.cy,
                    v12,
                    &rc,
                    0);
            v14 = (HDC)h.cx;
            v6 = v13;
            SelectObject((HDC)h.cx, v23);
            DeleteDC(v14);
            DC = v22;
          }
        }
        ReleaseDC(0, DC);
        if ( v6 < 0 )
        {
          if ( cx )
            DeleteObject(cx);
        }
        else
        {
          *v21 = cx;
        }
      }
      (*(void (__thiscall **)(_DWORD, LONG))(*(_DWORD *)h.cy + 8))(*(_DWORD *)(*(_DWORD *)h.cy + 8), h.cy);
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v6;
}
