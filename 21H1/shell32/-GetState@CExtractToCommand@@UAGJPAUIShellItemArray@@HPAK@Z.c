/*
 * XREFs of ?GetState@CExtractToCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69C73450
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryCurrentView@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698B1FC9 (-IUnknown_QueryCurrentView@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z @ 0x69A40C07 (-IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z.c)
 */

int __stdcall CExtractToCommand::GetState(CExtractToCommand *this, IUnknown_vtbl *a2, int a3, unsigned int *a4)
{
  HKEY v4; // eax
  int EstimatedCount; // ebx
  char v6; // cl
  HKEY v7; // eax
  const struct _GUID *v9; // [esp+0h] [ebp-54h]
  void **v10; // [esp+4h] [ebp-50h]
  char v11; // [esp+17h] [ebp-3Dh]
  _BYTE v12[16]; // [esp+18h] [ebp-3Ch] BYREF
  int pvData; // [esp+28h] [ebp-2Ch] BYREF
  DWORD pcbData; // [esp+2Ch] [ebp-28h] BYREF
  _DWORD v15[2]; // [esp+30h] [ebp-24h] BYREF
  int v16; // [esp+38h] [ebp-1Ch] BYREF
  struct IUnknown ppvOut; // [esp+3Ch] [ebp-18h] BYREF
  HKEY hkey[4]; // [esp+40h] [ebp-14h] BYREF
  int v19; // [esp+50h] [ebp-4h]

  v4 = (HKEY)this;
  EstimatedCount = 0;
  hkey[0] = (HKEY)this;
  v6 = *((_BYTE *)this + 8);
  ppvOut.__vftable = a2;
  v11 = v6;
  *a4 = 1;
  if ( a2 )
  {
    EstimatedCount = IShellItemArray_GetEstimatedCount(a2);
    if ( EstimatedCount < 0 )
      return EstimatedCount;
    if ( v15[1] )
    {
      EstimatedCount = (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, int, int, _DWORD *))a2->QueryInterface + 6))(
                         *((_DWORD *)a2->QueryInterface + 6),
                         ppvOut.__vftable,
                         1,
                         (v11 == 0) + 1,
                         v15);
      if ( EstimatedCount < 0 )
        return EstimatedCount;
      v4 = hkey[0];
      if ( v15[0] == (v11 == 0) + 1 )
        *a4 = 0;
    }
    else
    {
      v4 = hkey[0];
    }
  }
  if ( (*(_BYTE *)a4 & 3) == 0 )
  {
    ppvOut.__vftable = 0;
    *a4 = 1;
    v19 = 0;
    if ( IUnknown_QueryCurrentView(
           &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
           *((IUnknown **)v4 - 1),
           &ppvOut,
           v9,
           v10) >= 0 )
    {
      v16 = 0;
      LOBYTE(v19) = 1;
      if ( (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, GUID *, int *))ppvOut.QueryInterface + 5))(
             *((_DWORD *)ppvOut.QueryInterface + 5),
             ppvOut.__vftable,
             &_GUID_000214e6_0000_0000_c000_000000000046,
             &v16) >= 0
        && (int)IUnknown_GetClassID(v16, v12) >= 0 )
      {
        hkey[0] = 0;
        if ( (int)SHRegGetCLSIDKey(v12, L"tabsets", 0, 0, 1, hkey) >= 0 )
        {
          pcbData = 4;
          if ( !RegGetValueW(hkey[0], 0, L"location", 0x20019u, 0, &pvData, &pcbData) && pvData == 257 )
            *a4 = 0;
        }
        LOBYTE(v19) = 2;
        v7 = hkey[0];
        hkey[0] = 0;
        if ( v7 )
          RegCloseKey(v7);
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v16);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvOut);
  }
  return EstimatedCount;
}
