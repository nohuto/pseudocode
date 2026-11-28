/*
 * XREFs of ?_EnsureIntValueInStream@@YGJPAUIStream@@H@Z @ 0x69CF5E6C
 * Callers:
 *     ?WriteSizerValuesToStream@@YGJPAUIStream@@PAH111@Z @ 0x69CF5DF0 (-WriteSizerValuesToStream@@YGJPAUIStream@@PAH111@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall _EnsureIntValueInStream(int *this)
{
  int v2; // esi
  int v3; // ecx
  int result; // eax
  int v5; // esi
  unsigned int v7; // [esp+Ch] [ebp-14h] BYREF
  int v8; // [esp+10h] [ebp-10h]
  unsigned int v9; // [esp+14h] [ebp-Ch] BYREF
  unsigned int v10; // [esp+18h] [ebp-8h] BYREF
  int v11; // [esp+1Ch] [ebp-4h] BYREF

  v10 = 180;
  v2 = *this;
  v3 = *(_DWORD *)(*this + 20);
  v7 = 0;
  v8 = 0;
  result = (*(int (__thiscall **)(int, int *, _DWORD, _DWORD, int, unsigned int *))(v2 + 20))(v3, this, 0, 0, 1, &v7);
  if ( result >= 0 )
  {
    v5 = *this;
    v11 = 0;
    result = (*(int (__thiscall **)(_DWORD, int *, unsigned int *, int, int *))(v5 + 12))(
               *(_DWORD *)(v5 + 12),
               this,
               &v9,
               4,
               &v11);
    if ( result < 0 )
      goto LABEL_6;
    if ( v11 == 4 )
      return result;
    if ( v11 )
      result = (*(int (__thiscall **)(_DWORD, int *, unsigned int, int, _DWORD, _DWORD))(*this + 20))(
                 *(_DWORD *)(*this + 20),
                 this,
                 v7,
                 v8,
                 0,
                 0);
    else
LABEL_6:
      result = 0;
    if ( result >= 0 )
      return (*(int (__thiscall **)(_DWORD, int *, unsigned int *, int, _DWORD))(*this + 16))(
               *(_DWORD *)(*this + 16),
               this,
               &v10,
               4,
               0);
  }
  return result;
}
