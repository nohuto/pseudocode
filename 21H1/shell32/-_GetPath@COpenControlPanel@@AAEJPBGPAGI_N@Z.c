/*
 * XREFs of ?_GetPath@COpenControlPanel@@AAEJPBGPAGI_N@Z @ 0x698A5492
 * Callers:
 *     ?_GetPathWithLegacyCheck@COpenControlPanel@@AAEJPBGPAGI_NPA_N3@Z @ 0x698A5412 (-_GetPathWithLegacyCheck@COpenControlPanel@@AAEJPBGPAGI_NPA_N3@Z.c)
 *     ?GetPath@COpenControlPanel@@UAGJPBGPAGI@Z @ 0x69AF0D30 (-GetPath@COpenControlPanel@@UAGJPBGPAGI@Z.c)
 * Callees:
 *     ?CPL_GetControlPanelPath@@YGJW4CPVIEW@@PAGI@Z @ 0x698A55AC (-CPL_GetControlPanelPath@@YGJW4CPVIEW@@PAGI@Z.c)
 *     ?CPL_GetPreferredView@@YG?AW4CPVIEW@@XZ @ 0x698A560B (-CPL_GetPreferredView@@YG-AW4CPVIEW@@XZ.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AAEJPBG_NPAUIShellFolder2@@PAUIEnumIDList@@PAGI4IPAW4tagCPCAT@@PA_N@Z @ 0x69AF162A (-_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AAEJPBG_NPAUIShellFolder2@@PAUIEnumIDList@@.c)
 */

int __thiscall COpenControlPanel::_GetPath(
        COpenControlPanel *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int a4,
        bool a5)
{
  enum CPVIEW PreferredView; // esi
  enum CPVIEW v6; // ecx
  int result; // eax
  int v8; // eax
  enum tagCPCAT *v9; // eax
  const unsigned __int16 *v10; // ebx
  unsigned __int16 *v11; // edx
  unsigned __int16 *v12; // esi
  unsigned __int16 *v13; // [esp+0h] [ebp-8A0h]
  unsigned int v14; // [esp+0h] [ebp-8A0h]
  unsigned int v15; // [esp+4h] [ebp-89Ch]
  const unsigned __int16 *v16; // [esp+4h] [ebp-89Ch]
  bool v17; // [esp+Ch] [ebp-894h]
  _BYTE v19[16]; // [esp+14h] [ebp-88Ch] BYREF
  int v20; // [esp+24h] [ebp-87Ch] BYREF
  unsigned __int8 v21[521]; // [esp+2Bh] [ebp-875h] BYREF
  unsigned __int16 v22[260]; // [esp+234h] [ebp-66Ch] BYREF
  unsigned __int16 v23[260]; // [esp+43Ch] [ebp-464h] BYREF
  unsigned __int16 v24[260]; // [esp+644h] [ebp-25Ch] BYREF
  _BYTE v25[80]; // [esp+84Ch] [ebp-54h] BYREF

  PreferredView = CPL_GetPreferredView();
  result = CPL_GetControlPanelPath(v6, v13, v15);
  if ( result >= 0 )
  {
    if ( !a2 )
    {
      result = StringCchCopyW(v24, v14, v16);
      *((_BYTE *)this + 620) = 0;
      return result;
    }
    v8 = GUIDFromStringW(a2, v19);
    v20 = 0;
    v17 = v8 == 0;
    if ( a5 || (v9 = 0, PreferredView) )
      v9 = (enum tagCPCAT *)&v20;
    result = COpenControlPanel::_GetAppletPathAndPrimaryCategory(
               this,
               a2,
               v17,
               0,
               0,
               v23,
               (unsigned int)v21,
               (unsigned __int16 *)&v21[1],
               (unsigned int)v21,
               v9,
               (bool *)v21);
    if ( result >= 0 )
    {
      v10 = L"%s\\%d\\::%s";
      if ( v21[0] )
        result = PreferredView
               ? StringCchPrintfW(a3, a4, L"%s\\%d\\::%s", v24, v20, v23)
               : StringCchPrintfW(a3, a4, L"%s\\::%s", v24, v23);
      else
        result = StringCchCopyW(v23, v14, v16);
      if ( result >= 0 && a5 )
      {
        if ( PreferredView )
        {
          v11 = v24;
        }
        else
        {
          result = SHStringFromGUIDW(&CLSID_ControlPanelCategory, v25, 39);
          if ( result < 0 )
            return result;
          result = StringCchPrintfW(v22, 0x104u, L"::%s", v25);
          if ( result < 0 )
            return result;
          v11 = v22;
        }
        v12 = v23;
        if ( !v21[0] )
        {
          v12 = (unsigned __int16 *)&v21[1];
          v10 = L"%s\\%d\\%s";
        }
        return StringCchPrintfW((unsigned __int16 *)this + 50, 0x104u, v10, v11, v21[0] != 0 ? v20 : 0, v12);
      }
    }
  }
  return result;
}
