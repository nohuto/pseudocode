/*
 * XREFs of ?IsAutorunPresent@CMtPtLocal@@UAEHXZ @ 0x69B57220
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __usercall CMtPtLocal::IsAutorunPresent@<eax>(CMtPtLocal *this@<ecx>, unsigned int a2@<esi>)
{
  BOOL v3; // edi
  unsigned __int16 *v4; // eax
  unsigned int v6; // [esp-4h] [ebp-21Ch]
  const unsigned __int16 *v7; // [esp+0h] [ebp-218h]
  const unsigned __int16 *v8; // [esp+0h] [ebp-218h]
  UINT uMode; // [esp+8h] [ebp-210h]
  WCHAR FileName[260]; // [esp+Ch] [ebp-20Ch] BYREF

  v3 = 0;
  if ( CMtPtLocal::CanUseVolume(this) )
    return (*(_DWORD *)(*((_DWORD *)this + 139) + 44) & 0x103) == 3;
  uMode = SetErrorMode(1u);
  v4 = (unsigned __int16 *)(*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 284))(this);
  if ( StringCchCopyW(260, (char *)FileName, v4, a2, v7) >= 0
    && StringCchCatW(260, FileName, L"autorun.inf", v6, v8) >= 0 )
  {
    v3 = GetFileAttributesW(FileName) != -1;
  }
  SetErrorMode(uMode);
  return v3;
}
