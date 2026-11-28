/*
 * XREFs of ?_DataObjectHasAllAudioFiles@CBurnAudioCDExtension@@AAEHPAUIDataObject@@@Z @ 0x69A2D9D9
 * Callers:
 *     ?DragEnter@CBurnAudioCDExtension@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69A294C0 (-DragEnter@CBurnAudioCDExtension@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AddAllExts@CBurnAudioCDExtension@@AAEXXZ @ 0x69A2B8C7 (-_AddAllExts@CBurnAudioCDExtension@@AAEXXZ.c)
 */

int __thiscall CBurnAudioCDExtension::_DataObjectHasAllAudioFiles(CBurnAudioCDExtension *this, struct IDataObject *a2)
{
  int v3; // ebx
  _DWORD *v4; // esi
  HDSA v5; // eax
  _DWORD *v7; // [esp+Ch] [ebp-14h]
  char *v8; // [esp+10h] [ebp-10h]
  LPVOID ppv; // [esp+18h] [ebp-8h] BYREF

  v3 = 1;
  v4 = (_DWORD *)((char *)this + 36);
  *((_DWORD *)this + 8) = 0;
  v8 = (char *)this + 36;
  *((_DWORD *)this + 9) = 0;
  v7 = (_DWORD *)((char *)this + 28);
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 10) = 1;
  if ( *((_DWORD *)this + 13) )
    DSA_Destroy(*((HDSA *)this + 13));
  v5 = DSA_Create(520, 4);
  *((_DWORD *)this + 13) = v5;
  if ( v5 )
  {
    CBurnAudioCDExtension::_AddAllExts(this);
    if ( CoCreateInstance(&CLSID_NamespaceWalker, 0, 1u, &_GUID_57ced8a7_3f4a_432c_9350_30f24483f74f, &ppv) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, LPVOID, struct IDataObject *, int, int, char *))(*(_DWORD *)ppv + 12))(
        *(_DWORD *)(*(_DWORD *)ppv + 12),
        ppv,
        a2,
        8,
        4,
        this != 0 ? (char *)this + 20 : 0);
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      v4 = v8;
    }
  }
  if ( !*v7 || *v4 )
    return 0;
  return v3;
}
