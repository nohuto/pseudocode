/*
 * XREFs of ?DragEnter@CBurnAudioCDExtension@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69A294C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_DataObjectHasAllAudioFiles@CBurnAudioCDExtension@@AAEHPAUIDataObject@@@Z @ 0x69A2D9D9 (-_DataObjectHasAllAudioFiles@CBurnAudioCDExtension@@AAEHPAUIDataObject@@@Z.c)
 *     ?_PickHandler@CBurnAudioCDExtension@@AAEJPAUIDataObject@@PAU_GUID@@@Z @ 0x69A32025 (-_PickHandler@CBurnAudioCDExtension@@AAEJPAUIDataObject@@PAU_GUID@@@Z.c)
 *     _ILCreateFromPathEx@20 @ 0x69AAB4E4 (_ILCreateFromPathEx@20.c)
 */

int __stdcall CBurnAudioCDExtension::DragEnter(
        CBurnAudioCDExtension *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  int v5; // eax
  void *v7; // [esp+Ch] [ebp-28h] BYREF
  void *v8; // [esp+10h] [ebp-24h] BYREF
  LPVOID pv; // [esp+14h] [ebp-20h] BYREF
  LPVOID ppv; // [esp+18h] [ebp-1Ch] BYREF
  struct _GUID v11; // [esp+1Ch] [ebp-18h] BYREF
  int v12; // [esp+2Ch] [ebp-8h] BYREF

  v5 = dword_69D4333C;
  *a5 = 0;
  if ( v5 != -1 )
  {
LABEL_5:
    if ( !v5 )
      return 0;
    goto LABEL_6;
  }
  if ( CBurnAudioCDExtension::_PickHandler((CBurnAudioCDExtension *)((char *)this - 12), 0, &v11) < 0 )
  {
    v5 = 0;
    dword_69D4333C = 0;
    goto LABEL_5;
  }
  dword_69D4333C = 1;
LABEL_6:
  if ( CoCreateInstance(&CLSID_CDBurn, 0, 3u, &_GUID_9cfd6c07_1992_47bd_9b83_830b358b2df4, &ppv) >= 0 )
  {
    if ( CBurnAudioCDExtension::_DataObjectHasAllAudioFiles((CBurnAudioCDExtension *)((char *)this - 12), a2)
      && (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, void **))ppv)(
           **(_DWORD **)ppv,
           ppv,
           &_GUID_000214e8_0000_0000_c000_000000000046,
           &v7) >= 0 )
    {
      if ( (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, void **))ppv)(
             **(_DWORD **)ppv,
             ppv,
             &_GUID_3d73a659_e5d0_4d42_afc0_5121ba425c8d,
             &v8) >= 0 )
      {
        if ( (*(int (__thiscall **)(_DWORD, void *, struct _GUID *, int))(*(_DWORD *)v8 + 12))(
               *(_DWORD *)(*(_DWORD *)v8 + 12),
               v8,
               &v11,
               8) >= 0
          && ILCreateFromPathEx(2, (int)&pv, 0) >= 0 )
        {
          if ( (*(int (__thiscall **)(_DWORD, void *, LPVOID, _DWORD, _DWORD))(*(_DWORD *)v7 + 12))(
                 *(_DWORD *)(*(_DWORD *)v7 + 12),
                 v7,
                 pv,
                 0,
                 0) >= 0
            && ((*(int (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 16))(*(_DWORD *)(*(_DWORD *)ppv + 16), ppv)
             || (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, int *))(*(_DWORD *)ppv + 12))(
                  *(_DWORD *)(*(_DWORD *)ppv + 12),
                  ppv,
                  0,
                  &v12) >= 0
             && !v12) )
          {
            *a5 = 1;
          }
          CoTaskMemFree(pv);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return 0;
}
