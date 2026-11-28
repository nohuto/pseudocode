/*
 * XREFs of ?_GetRegKeyLastWriteTime@@YGJPAUIQuerySource@@PBGPAU_FILETIME@@@Z @ 0x69B52A39
 * Callers:
 *     ?InitializeStatic@CAutoplayHandler@@UAGJPBG@Z @ 0x69B4FCB0 (-InitializeStatic@CAutoplayHandler@@UAGJPBG@Z.c)
 *     ?_GetDefaultHandlerLastWriteTime@@YGJW4AUTOPLAY_DEFAULT_TYPE@@PBG1PAU_FILETIME@@PAPAG@Z @ 0x69B52412 (-_GetDefaultHandlerLastWriteTime@@YGJW4AUTOPLAY_DEFAULT_TYPE@@PBG1PAU_FILETIME@@PAPAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?AtlComQIPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@ABU_GUID@@@Z @ 0x69B4D994 (-AtlComQIPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@ABU_GUID@@@Z.c)
 */

int __userpurge _GetRegKeyLastWriteTime@<eax>(
        int a1@<edx>,
        _DWORD **a2@<ecx>,
        struct IQuerySource *a3,
        const unsigned __int16 *a4,
        struct _FILETIME *a5)
{
  void *v7; // eax
  signed int v8; // edi
  LSTATUS InfoKeyW; // eax
  struct IUnknown *v11; // [esp+0h] [ebp-2Ch]
  const struct _GUID *v12; // [esp+4h] [ebp-28h]
  HKEY hKey; // [esp+14h] [ebp-18h] BYREF
  void *v14[4]; // [esp+18h] [ebp-14h] BYREF
  int v15; // [esp+28h] [ebp-4h]

  v7 = 0;
  v14[0] = 0;
  if ( a2 )
  {
    ((void (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a2)(
      **a2,
      a2,
      &_GUID_d960050c_f4e1_4294_ac4b_598913605923,
      v14);
    v7 = v14[0];
  }
  v15 = 0;
  if ( !v7 )
  {
    v8 = -2147467262;
    goto LABEL_15;
  }
  if ( a1 )
  {
    hKey = 0;
    LOBYTE(v15) = 1;
    v8 = ((int (__thiscall *)(_DWORD, _DWORD **, int, HKEY *))(*a2)[10])((*a2)[10], a2, a1, &hKey);
    if ( v8 >= 0 )
    {
      ATL::AtlComQIPtrAssign(
        hKey,
        (int *)v14,
        (struct IUnknown **)&_GUID_d960050c_f4e1_4294_ac4b_598913605923,
        v11,
        v12);
      v8 = v14[0] != 0 ? 0 : -2147467262;
    }
    LOBYTE(v15) = 0;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&hKey);
    if ( v8 < 0 )
      goto LABEL_14;
    v7 = v14[0];
  }
  v8 = (*(int (__thiscall **)(_DWORD, void *, int, HKEY *))(*(_DWORD *)v7 + 16))(
         *(_DWORD *)(*(_DWORD *)v7 + 16),
         v7,
         1,
         &hKey);
  if ( v8 >= 0 )
  {
    InfoKeyW = RegQueryInfoKeyW(hKey, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (PFILETIME)a3);
    v8 = InfoKeyW;
    if ( InfoKeyW > 0 )
      v8 = (unsigned __int16)InfoKeyW | 0x80070000;
    RegCloseKey(hKey);
  }
LABEL_14:
  v7 = v14[0];
LABEL_15:
  v15 = 2;
  if ( v7 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  return v8;
}
