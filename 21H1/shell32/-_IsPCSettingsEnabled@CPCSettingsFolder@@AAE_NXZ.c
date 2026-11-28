/*
 * XREFs of ?_IsPCSettingsEnabled@CPCSettingsFolder@@AAE_NXZ @ 0x69AAA682
 * Callers:
 *     ?EnumObjects@CPCSettingsFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x69AA7E10 (-EnumObjects@CPCSettingsFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z.c)
 *     ?_SetCondition@CPCSettingsFolder@@AAEJPAUICondition@@@Z @ 0x69AAAA21 (-_SetCondition@CPCSettingsFolder@@AAEJPAUICondition@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     _GetSettingsEnvironmentInstance@4 @ 0x698F5B20 (_GetSettingsEnvironmentInstance@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __thiscall CPCSettingsFolder::_IsPCSettingsEnabled(CPCSettingsFolder *this)
{
  _DWORD *v1; // esi
  int v2; // edi
  char v3; // bl
  int v4; // ecx
  char v5; // al
  _BYTE v8[49]; // [esp+13h] [ebp-35h] BYREF

  qmemcpy(&v8[1], L"IsSystemSettingsEnabled", 0x30u);
  v1 = (_DWORD *)((char *)this + 56);
  v2 = *((_DWORD *)this + 14);
  v3 = 1;
  if ( v2
    || (Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 14),
        GetSettingsEnvironmentInstance(v1),
        (v2 = *((_DWORD *)this + 14)) != 0) )
  {
    v4 = (*(int (__thiscall **)(int, _BYTE *, _BYTE *))(*(_DWORD *)v2 + 28))(v2, &v8[1], v8);
    if ( v4 == -2147319765 )
    {
      v5 = 1;
      v4 = 0;
    }
    else
    {
      v5 = v8[0];
    }
    if ( v4 >= 0 )
      return v5;
  }
  return v3;
}
