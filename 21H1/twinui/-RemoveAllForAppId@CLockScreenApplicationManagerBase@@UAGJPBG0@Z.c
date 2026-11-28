/*
 * XREFs of ?RemoveAllForAppId@CLockScreenApplicationManagerBase@@UAGJPBG0@Z @ 0x103E5A10
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _CoTaskMemFree@4 @ 0x10126CBA (_CoTaskMemFree@4.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG1PAUIPropertyStore@@I_N3@Z @ 0x103E704F (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES.c)
 *     ?FreeRegisteredAppsList@@YGXPAPAPAGI@Z @ 0x103E7DB8 (-FreeRegisteredAppsList@@YGXPAPAPAGI@Z.c)
 *     ?GetParentAppId@@YGJPBGPAUIPropertyStore@@PAPAG@Z @ 0x103E82A8 (-GetParentAppId@@YGJPBGPAUIPropertyStore@@PAPAG@Z.c)
 */

int __userpurge CLockScreenApplicationManagerBase::RemoveAllForAppId@<eax>(
        unsigned __int16 ***a1@<ebx>,
        unsigned int a2@<edi>,
        CLockScreenApplicationManagerBase *this,
        const WCHAR *lpString1,
        const unsigned __int16 *a5)
{
  int ParentAppId; // eax
  int v6; // esi
  void *v7; // edi
  unsigned int v8; // edx
  unsigned int v9; // ebx
  struct IPropertyStore *v13; // [esp+0h] [ebp-10h]
  LPVOID pv; // [esp+4h] [ebp-Ch] BYREF
  int v15; // [esp+8h] [ebp-8h] BYREF
  unsigned int v16; // [esp+Ch] [ebp-4h] BYREF

  ParentAppId = GetParentAppId((unsigned __int16 **)&pv, v13, (unsigned __int16 **)pv);
  v6 = ParentAppId;
  if ( ParentAppId >= 0 || ParentAppId == -2147023728 )
  {
    v7 = pv;
    if ( pv )
      lpString1 = (const WCHAR *)pv;
    v6 = (*(int (__thiscall **)(_DWORD, CLockScreenApplicationManagerBase *, int, const unsigned __int16 *, int, int *, _DWORD, unsigned int *))(*(_DWORD *)this + 12))(
           *(_DWORD *)(*(_DWORD *)this + 12),
           this,
           2,
           a5,
           1,
           &v15,
           0,
           &v16);
    if ( v6 >= 0 )
    {
      v8 = v16;
      v9 = 0;
      if ( v16 )
      {
        do
        {
          if ( *(_DWORD *)(v15 + 4 * v9) )
          {
            if ( CompareStringOrdinal(lpString1, -1, *(LPCWCH *)(v15 + 4 * v9), -1, 1) == 2 )
              v6 = CLockScreenApplicationManagerBase::_SetRegisteredApp(
                     this,
                     2,
                     a5,
                     *(_DWORD *)(v15 + 4 * v9),
                     0,
                     v9,
                     1,
                     0);
            v8 = v16;
          }
          ++v9;
        }
        while ( v9 < v8 );
        v7 = pv;
      }
      FreeRegisteredAppsList(a1, a2);
    }
    CoTaskMemFree(v7);
  }
  return v6;
}
