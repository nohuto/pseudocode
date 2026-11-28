/*
 * XREFs of ?GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180006280
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180006380 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_GetLinkTargetFromFirstItem@@YAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z @ 0x1800063A8 (-_GetLinkTargetFromFirstItem@@YAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ?_GetIconPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1802845AC (-_GetIconPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_IsAutoRunApplicationIcon@COpenCommand@@IEAA_NPEAUIShellItem@@PEBG@Z @ 0x180285250 (-_IsAutoRunApplicationIcon@COpenCommand@@IEAA_NPEAUIShellItem@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall COpenCommand::GetIcon(COpenCommand *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  int LinkTargetFromFirstItem; // ebx
  COpenCommand *v6; // rcx
  unsigned __int16 *v7; // rax
  unsigned __int16 *v8; // rcx
  __int64 v9; // rax
  unsigned __int16 *v10; // rdx
  __int64 i; // r9
  unsigned __int16 v12; // r10
  __int64 v13; // rdi
  LPCWCH lpString1; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItem *v15; // [rsp+38h] [rbp-18h] BYREF

  *a3 = 0LL;
  v15 = 0LL;
  LinkTargetFromFirstItem = _GetLinkTargetFromFirstItem(a2, &v15);
  if ( LinkTargetFromFirstItem >= 0 )
  {
    lpString1 = 0LL;
    CoTaskMemFree(0LL);
    LinkTargetFromFirstItem = _GetIconPath(v15, (unsigned __int16 **)&lpString1);
    if ( LinkTargetFromFirstItem >= 0 )
    {
      if ( CompareStringOrdinal(lpString1, -1, L"%1", -1, 0) == 2 || PathIsNetworkPathW(lpString1) )
      {
        LinkTargetFromFirstItem = -2147467263;
      }
      else if ( CompareStringOrdinal(lpString1, -1, L"%1,-0", -1, 0) == 2
             || COpenCommand::_IsAutoRunApplicationIcon(v6, v15, lpString1) )
      {
        *a3 = 0LL;
        if ( is_mul_ok(0x11uLL, 2uLL) )
        {
          v8 = (unsigned __int16 *)CoTaskMemAlloc(0x22uLL);
          *a3 = v8;
          if ( v8 )
          {
            LinkTargetFromFirstItem = 0;
            v9 = 17LL;
            v10 = v8;
            for ( i = 0LL; --v9; ++i )
            {
              v12 = *(unsigned __int16 *)((char *)v10 + (char *)L"imageres.dll,-15" - (char *)v8);
              if ( !v12 )
                break;
              *v10++ = v12;
            }
            *v10 = 0;
            v13 = 17 - i;
            if ( (unsigned __int64)(17 - i) > 1 && (unsigned __int64)(2 * v13) > 2 )
              memset_0(&v8[i + 1], 0, 2 * v13 - 2);
          }
          else
          {
            LinkTargetFromFirstItem = -2147024882;
          }
        }
        else
        {
          LinkTargetFromFirstItem = -2147024362;
        }
      }
      else
      {
        v7 = (unsigned __int16 *)lpString1;
        lpString1 = 0LL;
        *a3 = v7;
      }
    }
    CoTaskMemFree((LPVOID)lpString1);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v15);
  return (LinkTargetFromFirstItem >> 31) & 0x80004001;
}
