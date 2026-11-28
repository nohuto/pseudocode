/*
 * XREFs of ?SetMode@ShellBindContextHelper@wil@@QAEJK@Z @ 0x69966466
 * Callers:
 *     ?SetFindData@ShellBindContextHelper@wil@@QAEJABU_WIN32_FIND_DATAW@@@Z @ 0x699131E3 (-SetFindData@ShellBindContextHelper@wil@@QAEJABU_WIN32_FIND_DATAW@@@Z.c)
 *     ?GetContextForReadDeleteSharing@CRichPreviewBackgroundThreadData@@AAEJPAPAUIBindCtx@@@Z @ 0x69C64172 (-GetContextForReadDeleteSharing@CRichPreviewBackgroundThreadData@@AAEJPAPAUIBindCtx@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall wil::ShellBindContextHelper::SetMode(wil::ShellBindContextHelper *this, unsigned int a2)
{
  int v3; // edx
  int result; // eax
  int v5; // ecx
  unsigned int v6[2]; // [esp+Ch] [ebp-18h] BYREF
  unsigned int v7; // [esp+14h] [ebp-10h]
  int v8; // [esp+18h] [ebp-Ch]

  v3 = *(_DWORD *)this;
  if ( !*(_DWORD *)this )
    return -2147024882;
  v6[0] = 16;
  v6[1] = 0;
  v7 = 0;
  v8 = 0;
  result = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v3 + 28))(
             *(_DWORD *)(*(_DWORD *)v3 + 28),
             v3,
             v6);
  if ( result >= 0 )
  {
    v5 = *(_DWORD *)this;
    v7 = a2;
    return (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v5 + 24))(
             *(_DWORD *)(*(_DWORD *)v5 + 24),
             v5,
             v6);
  }
  return result;
}
