/*
 * XREFs of ?_CacheIndexFromPropkey@CControlPanelFolder@@CGHABU_tagpropertykey@@@Z @ 0x698A9B0E
 * Callers:
 *     ?_PropertyFromPidl@CControlPanelFolder@@AAEJPBU_IDCONTROL@@ABU_tagpropertykey@@_NPAUtagVARIANT@@@Z @ 0x698A9A38 (-_PropertyFromPidl@CControlPanelFolder@@AAEJPBU_IDCONTROL@@ABU_tagpropertykey@@_NPAUtagVARIANT@@.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __thiscall CControlPanelFolder::_CacheIndexFromPropkey(_DWORD *this)
{
  int v1; // esi
  int v2; // edi
  const struct _GUID *v5; // [esp+0h] [ebp-Ch]
  const struct _GUID *v6; // [esp+4h] [ebp-8h]

  v1 = -1;
  v2 = this[4];
  if ( v2 == 2 && IsEqualGUID(v5, v6) )
    return 0;
  if ( v2 == PKEY_Software_TasksFileUrl.pid && IsEqualGUID(v5, v6) )
    return 1;
  if ( v2 == PKEY_Software_AppId.pid && IsEqualGUID(v5, v6) )
    return 2;
  if ( v2 == 3 && IsEqualGUID(v5, v6) )
    return 3;
  if ( v2 == 18 && IsEqualGUID(v5, v6) )
    return 4;
  return v1;
}
