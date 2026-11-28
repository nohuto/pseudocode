/*
 * XREFs of ?_CountOfAudioFilesForHandler@CBurnAudioCDExtension@@AAEKPAUIDataObject@@ABU_GUID@@@Z @ 0x69A2D1B0
 * Callers:
 *     ?_PickHandler@CBurnAudioCDExtension@@AAEJPAUIDataObject@@PAU_GUID@@@Z @ 0x69A32025 (-_PickHandler@CBurnAudioCDExtension@@AAEJPAUIDataObject@@PAU_GUID@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AddFileExtsForCLSID@CBurnAudioCDExtension@@AAEXABU_GUID@@@Z @ 0x69A2BA82 (-_AddFileExtsForCLSID@CBurnAudioCDExtension@@AAEXABU_GUID@@@Z.c)
 */

unsigned int __thiscall CBurnAudioCDExtension::_CountOfAudioFilesForHandler(
        CBurnAudioCDExtension *this,
        struct IDataObject *a2,
        const struct _GUID *a3)
{
  char *v4; // ebx
  HDSA v5; // eax
  LPVOID ppv; // [esp+10h] [ebp-8h] BYREF

  *((_DWORD *)this + 9) = 0;
  v4 = (char *)this + 32;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 7) = 0;
  if ( a2 )
  {
    *((_DWORD *)this + 10) = 0;
    if ( *((_DWORD *)this + 13) )
      DSA_Destroy(*((HDSA *)this + 13));
    v5 = DSA_Create(520, 4);
    *((_DWORD *)this + 13) = v5;
    if ( v5 )
    {
      CBurnAudioCDExtension::_AddFileExtsForCLSID(this, a3);
      if ( CoCreateInstance(&CLSID_NamespaceWalker, 0, 3u, &_GUID_57ced8a7_3f4a_432c_9350_30f24483f74f, &ppv) >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, LPVOID, struct IDataObject *, int, int, char *))(*(_DWORD *)ppv + 12))(
          *(_DWORD *)(*(_DWORD *)ppv + 12),
          ppv,
          a2,
          8,
          4,
          this != 0 ? (char *)this + 20 : 0);
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
    }
  }
  else
  {
    *(_DWORD *)v4 = 1;
  }
  return *(_DWORD *)v4;
}
