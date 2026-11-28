/*
 * XREFs of ?GetIcon@COpenCommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x698B3B60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?_GetLinkTargetFromFirstItem@@YGJPAUIShellItemArray@@PAPAUIShellItem@@@Z @ 0x698B3D09 (-_GetLinkTargetFromFirstItem@@YGJPAUIShellItemArray@@PAPAUIShellItem@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetIconPath@@YGJPAUIShellItem@@PAPAG@Z @ 0x69A9D2D2 (-_GetIconPath@@YGJPAUIShellItem@@PAPAG@Z.c)
 *     ?_IsAutoRunApplicationIcon@COpenCommand@@IAE_NPAUIShellItem@@PBG@Z @ 0x69A9DCC6 (-_IsAutoRunApplicationIcon@COpenCommand@@IAE_NPAUIShellItem@@PBG@Z.c)
 */

int __stdcall COpenCommand::GetIcon(COpenCommand *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  int v3; // esi
  int IconPath; // edi
  COpenCommand *v5; // ecx
  unsigned __int16 *v6; // eax
  struct IShellItemArray *v8; // [esp+0h] [ebp-28h]
  struct IShellItem *v9; // [esp+0h] [ebp-28h]
  struct IShellItem **v10; // [esp+4h] [ebp-24h]
  unsigned __int16 **v11; // [esp+4h] [ebp-24h]
  struct IShellItem *v12; // [esp+10h] [ebp-18h] BYREF
  LPCWCH lpString1; // [esp+14h] [ebp-14h]
  int v14; // [esp+24h] [ebp-4h]

  v3 = 0;
  v12 = 0;
  *a3 = 0;
  v14 = 0;
  if ( _GetLinkTargetFromFirstItem(v8, v10) < 0 )
    goto LABEL_11;
  lpString1 = 0;
  LOBYTE(v14) = 1;
  CoTaskMemFree(0);
  IconPath = _GetIconPath(v9, v11);
  if ( IconPath >= 0 )
  {
    if ( CompareStringOrdinal(lpString1, -1, L"%1", -1, 0) == 2 || PathIsNetworkPathW(lpString1) )
    {
      IconPath = -2147467263;
    }
    else if ( CompareStringOrdinal(lpString1, -1, L"%1,-0", -1, 0) == 2
           || COpenCommand::_IsAutoRunApplicationIcon(v5, v12, lpString1) )
    {
      IconPath = _AllocStringWorker<CTCoAllocPolicy>(L"imageres.dll,-15", 16, v5, a3);
    }
    else
    {
      v6 = (unsigned __int16 *)lpString1;
      lpString1 = 0;
      *a3 = v6;
    }
  }
  LOBYTE(v14) = 2;
  CoTaskMemFree((LPVOID)lpString1);
  if ( IconPath < 0 )
LABEL_11:
    v3 = -2147467263;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v12);
  return v3;
}
