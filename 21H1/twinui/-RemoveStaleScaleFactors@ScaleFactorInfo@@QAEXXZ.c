/*
 * XREFs of ?RemoveStaleScaleFactors@ScaleFactorInfo@@QAEXXZ @ 0x103EAC05
 * Callers:
 *     ?UpdateScaleFactors@ScaleFactorCache@@IAEXXZ @ 0x103EABA3 (-UpdateScaleFactors@ScaleFactorCache@@IAEXXZ.c)
 * Callees:
 *     ?SqmScaleFactorChanged@ScaleFactorInfo@@KGXW4ContextOperation@1@I@Z @ 0x103EAC9A (-SqmScaleFactorChanged@ScaleFactorInfo@@KGXW4ContextOperation@1@I@Z.c)
 */

void __thiscall ScaleFactorInfo::RemoveStaleScaleFactors(ScaleFactorInfo *this)
{
  int v1; // esi
  char *v3; // ecx
  _DWORD *v4; // ebx
  unsigned int v5; // eax
  int v6; // edx
  _FILETIME SystemTimeAsFileTime; // [esp+8h] [ebp-14h] BYREF
  DWORD v8; // [esp+10h] [ebp-Ch]
  char *v9; // [esp+14h] [ebp-8h]
  int v10; // [esp+18h] [ebp-4h]

  v1 = 0;
  SystemTimeAsFileTime.dwLowDateTime = 0;
  SystemTimeAsFileTime.dwHighDateTime = 0;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v10 = 0;
  if ( *(int *)this > 0 )
  {
    v3 = (char *)this + 32;
    v4 = (_DWORD *)((char *)this + 40);
    v9 = (char *)this + 32;
    do
    {
      v5 = (*(_QWORD *)&SystemTimeAsFileTime - *((_QWORD *)v4 - 1)) >> 32;
      v8 = SystemTimeAsFileTime.dwLowDateTime - *(v4 - 2);
      v6 = v10;
      if ( __PAIR64__(v5, v8) > 0x46B8E92D7FFFLL )
      {
        *((_BYTE *)this + 356) = 1;
        ScaleFactorInfo::SqmScaleFactorChanged(1, *v4);
        v3 = v9;
        v6 = v10;
      }
      else
      {
        ++v1;
        *((_DWORD *)v3 + 2) = *v4;
        *(_DWORD *)v3 = *(v4 - 2);
        *((_DWORD *)v3 + 1) = *(v4 - 1);
        v3 += 32;
        v9 = v3;
      }
      v4 += 8;
      v10 = v6 + 1;
    }
    while ( v6 + 1 < *(_DWORD *)this );
  }
  *(_DWORD *)this = v1;
}
