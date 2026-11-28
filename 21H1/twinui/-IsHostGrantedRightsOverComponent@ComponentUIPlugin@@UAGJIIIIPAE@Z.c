/*
 * XREFs of ?IsHostGrantedRightsOverComponent@ComponentUIPlugin@@UAGJIIIIPAE@Z @ 0x101EFAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall ComponentUIPlugin::IsHostGrantedRightsOverComponent(
        ComponentUIPlugin *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned __int8 *a6)
{
  unsigned __int8 v7; // bl
  char v8; // al
  unsigned int v10; // [esp+Ch] [ebp-Ch] BYREF
  int v11; // [esp+10h] [ebp-8h] BYREF
  char v12; // [esp+16h] [ebp-2h]
  char v13; // [esp+17h] [ebp-1h]

  v12 = 0;
  v7 = 1;
  *a6 = 0;
  v13 = 0;
  v11 = 0;
  while ( (*(int (__thiscall **)(_DWORD, ComponentUIPlugin *, unsigned int, unsigned int *))(*(_DWORD *)this + 44))(
            *(_DWORD *)(*(_DWORD *)this + 44),
            this,
            a4,
            &v10) >= 0
       && (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int, int *))(**((_DWORD **)this + 22) + 88))(
            *(_DWORD *)(**((_DWORD **)this + 22) + 88),
            *((_DWORD *)this + 22),
            a4,
            &v11) >= 0 )
  {
    if ( (a5 & v11) != a5 )
      goto LABEL_10;
    a4 = v10;
    v12 = 1;
    if ( v10 == a3 )
    {
      v8 = 1;
      goto LABEL_8;
    }
  }
  v8 = v13;
LABEL_8:
  if ( !v12 || !v8 )
LABEL_10:
    v7 = 0;
  *a6 = v7;
  return 0;
}
