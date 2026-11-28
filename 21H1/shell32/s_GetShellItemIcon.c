/*
 * XREFs of s_GetShellItemIcon @ 0x69C99439
 * Callers:
 *     ?GetIcon@CIncludeInLibraryCommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69C98480 (-GetIcon@CIncludeInLibraryCommand@@UAGJPAUIShellItemArray@@PAPAG@Z.c)
 *     ?GetIcon@CLibraryLocationCommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69C98510 (-GetIcon@CLibraryLocationCommand@@UAGJPAUIShellItemArray@@PAPAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x6991C50C (--$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __fastcall s_GetShellItemIcon(int a1, _DWORD *a2)
{
  int v3; // edi
  void *v4; // esi
  void *v5; // eax
  LPVOID pv; // [esp+10h] [ebp-228h] BYREF
  int v8; // [esp+14h] [ebp-224h] BYREF
  _BYTE v9[4]; // [esp+18h] [ebp-220h] BYREF
  void *v10; // [esp+1Ch] [ebp-21Ch] BYREF
  _BYTE v11[532]; // [esp+20h] [ebp-218h] BYREF
  int v12; // [esp+234h] [ebp-4h]

  v10 = 0;
  v12 = 0;
  v3 = (*(int (__thiscall **)(_DWORD, int, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)a1 + 12))(
         *(_DWORD *)(*(_DWORD *)a1 + 12),
         a1,
         0,
         &BHID_SFUIObject,
         &_GUID_000214fa_0000_0000_c000_000000000046,
         &v10);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, int, _BYTE *, int, int *, _BYTE *))(*(_DWORD *)v10 + 12))(
           *(_DWORD *)(*(_DWORD *)v10 + 12),
           v10,
           2,
           v11,
           260,
           &v8,
           v9);
    if ( v3 >= 0 )
    {
      if ( (v9[0] & 8) != 0 )
      {
        v3 = -2147467263;
      }
      else
      {
        pv = 0;
        LOBYTE(v12) = 1;
        CoTaskMemFree(0);
        v3 = _AllocArray<unsigned short,CTCoAllocPolicy>(0x118u, &pv);
        if ( v3 < 0 )
        {
          v4 = pv;
        }
        else
        {
          v4 = pv;
          v3 = StringCchPrintfW((va_list)v3, (unsigned __int16 *)pv, 280, L"%s,%d", v11, v8);
          if ( v3 >= 0 )
          {
            v5 = v4;
            v4 = 0;
            *a2 = v5;
          }
        }
        LOBYTE(v12) = 2;
        CoTaskMemFree(v4);
      }
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v10);
  return v3;
}
