/*
 * XREFs of ??$GetClassObject@$04@Details@WRL@Microsoft@@YGJPAVModuleBase@012@PBGABU_GUID@@2PAPAX@Z @ 0x1019ACB8
 * Callers:
 *     _DllGetClassObject@12 @ 0x100CAD70 (_DllGetClassObject@12.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::Details::GetClassObject<5>(void *this, int a2, int a3, _DWORD *a4)
{
  _DWORD *v5; // ebx
  unsigned int v6; // edi
  _DWORD *v7; // esi
  const struct _GUID *v9; // [esp+0h] [ebp-10h]
  const struct _GUID *v10; // [esp+4h] [ebp-Ch]
  int v11; // [esp+Ch] [ebp-4h] BYREF

  *a4 = 0;
  v5 = (_DWORD *)((*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)this + 16))(
                    *(_DWORD *)(*(_DWORD *)this + 16),
                    this)
                + 4);
  v6 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)this + 20))(*(_DWORD *)(*(_DWORD *)this + 20), this);
  while ( 1 )
  {
    if ( (unsigned int)v5 >= v6 )
      return -2147221231;
    v7 = (_DWORD *)*v5;
    if ( *v5 )
    {
      if ( IsEqualGUID(v9, v10) )
        break;
    }
    ++v5;
  }
  v11 = 5;
  return ((int (__thiscall *)(_DWORD, int *, _DWORD *, int, _DWORD *))*v7)(*v7, &v11, v7, a3, a4);
}
