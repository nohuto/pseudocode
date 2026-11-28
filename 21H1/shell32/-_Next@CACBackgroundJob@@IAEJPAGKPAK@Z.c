/*
 * XREFs of ?_Next@CACBackgroundJob@@IAEJPAGKPAK@Z @ 0x69C55C0F
 * Callers:
 *     ?_Search@CACBackgroundJob@@IAEXPBGPBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x69C55CAC (-_Search@CACBackgroundJob@@IAEXPBGPBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CACBackgroundJob::_Next(CACBackgroundJob *this, unsigned __int16 *a2, unsigned int a3, unsigned int *a4)
{
  int v4; // edx
  int v5; // esi
  unsigned int v7; // [esp+0h] [ebp-18h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-14h]
  LPVOID pv; // [esp+Ch] [ebp-Ch] BYREF
  _BYTE v10[4]; // [esp+10h] [ebp-8h] BYREF

  v4 = *((_DWORD *)this + 2);
  if ( v4 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned __int16 *, int, unsigned int *))(*(_DWORD *)v4 + 28))(
             *(_DWORD *)(*(_DWORD *)v4 + 28),
             v4,
             a2,
             2084,
             a4);
  v5 = (*(int (__thiscall **)(_DWORD, _DWORD, int, LPVOID *, _BYTE *))(**((_DWORD **)this + 1) + 12))(
         *(_DWORD *)(**((_DWORD **)this + 1) + 12),
         *((_DWORD *)this + 1),
         1,
         &pv,
         v10);
  if ( !v5 )
  {
    v5 = StringCchCopyW(2084, (char *)a2, (unsigned __int16 *)pv, v7, v8);
    if ( v5 < 0 )
      *a2 = 0;
    if ( a4 )
      *a4 = 0;
    CoTaskMemFree(pv);
  }
  return v5;
}
