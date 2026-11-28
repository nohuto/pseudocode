/*
 * XREFs of ?GetDriveFlags@CMtPtLocal@@UAEHXZ @ 0x69B565F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CMtPtLocal::GetDriveFlags(CMtPtLocal *this)
{
  int v2; // edi
  const WCHAR *v3; // eax
  DWORD pcbData; // [esp+Ch] [ebp-A8h] BYREF
  _WORD pvData[80]; // [esp+10h] [ebp-A4h] BYREF

  v2 = 0;
  if ( (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 196))(this) )
  {
    if ( (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 200))(this) )
    {
      v2 = 128;
      v3 = L"AudioCD\\shell";
    }
    else
    {
      if ( !(*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 208))(this) )
        goto LABEL_10;
      v2 = 0x4000;
      v3 = L"DVD\\shell";
    }
    pcbData = 160;
    pvData[0] = 0;
    if ( !SHRegGetValueW(HKEY_CLASSES_ROOT, v3, 0, 2, 0, pvData, &pcbData) && pvData[0] )
      v2 |= 0x100u;
  }
  else
  {
    v2 = 1024;
  }
LABEL_10:
  if ( (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 268))(this) )
    return v2 | 0x140;
  return v2;
}
