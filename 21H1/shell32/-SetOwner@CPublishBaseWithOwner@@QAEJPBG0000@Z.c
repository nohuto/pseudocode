/*
 * XREFs of ?SetOwner@CPublishBaseWithOwner@@QAEJPBG0000@Z @ 0x69C4EC0E
 * Callers:
 *     ?SetOwner@CPublishedUsersFilesDescription@@UAGJPBG0000@Z @ 0x69C4ECD0 (-SetOwner@CPublishedUsersFilesDescription@@UAGJPBG0000@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CPublishBaseWithOwner::SetOwner(
        CPublishBaseWithOwner *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6)
{
  int result; // eax
  int *v8; // edx
  int v9; // esi
  _DWORD *v10; // ecx
  int v11; // esi
  int v12; // ecx
  _DWORD *v13; // ecx
  int v14; // esi
  int v15; // ecx
  _DWORD *v16; // [esp-Ch] [ebp-28h]
  _DWORD *v17; // [esp-Ch] [ebp-28h]
  int v18; // [esp+Ch] [ebp-10h] BYREF
  int v19; // [esp+10h] [ebp-Ch]
  const unsigned __int16 *v20; // [esp+14h] [ebp-8h]
  int v21; // [esp+18h] [ebp-4h]

  result = 0;
  if ( !a2 )
    goto LABEL_3;
  v8 = (int *)*((_DWORD *)this + 3);
  v18 = 0;
  v19 = 0;
  v21 = 0;
  v20 = a2;
  v9 = *v8;
  LOWORD(v18) = 31;
  result = (*(int (__thiscall **)(_DWORD, int *, const wchar_t *, int *))(v9 + 16))(
             *(_DWORD *)(v9 + 16),
             v8,
             L"un",
             &v18);
  if ( result >= 0 )
  {
LABEL_3:
    if ( a3 )
    {
      v10 = (_DWORD *)*((_DWORD *)this + 3);
      v18 = 0;
      v11 = *v10;
      v19 = 0;
      v20 = 0;
      v21 = 0;
      LOWORD(v18) = 31;
      v16 = v10;
      v12 = *(_DWORD *)(v11 + 16);
      v20 = a3;
      result = (*(int (__thiscall **)(int, _DWORD *, const wchar_t *, int *))(v11 + 16))(v12, v16, L"a", &v18);
    }
    if ( result >= 0 )
    {
      if ( a4 )
      {
        v13 = (_DWORD *)*((_DWORD *)this + 3);
        v18 = 0;
        v14 = *v13;
        v19 = 0;
        v20 = 0;
        v21 = 0;
        LOWORD(v18) = 31;
        v17 = v13;
        v15 = *(_DWORD *)(v14 + 16);
        v20 = a4;
        return (*(int (__thiscall **)(int, _DWORD *, const wchar_t *, int *))(v14 + 16))(v15, v17, L"s", &v18);
      }
    }
  }
  return result;
}
