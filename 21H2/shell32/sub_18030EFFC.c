/*
 * XREFs of sub_18030EFFC @ 0x18030EFFC
 * Callers:
 *     sub_18030D020 @ 0x18030D020 (sub_18030D020.c)
 * Callees:
 *     sub_1802BBD10 @ 0x1802BBD10 (sub_1802BBD10.c)
 *     sub_1802BBE38 @ 0x1802BBE38 (sub_1802BBE38.c)
 *     sub_18030EAE8 @ 0x18030EAE8 (sub_18030EAE8.c)
 */

__int64 __fastcall sub_18030EFFC(__int64 a1, int a2, int a3, _DWORD *a4, int *a5, int *a6)
{
  int *v7; // r14
  int *v9; // rax
  int v10; // ecx
  int v11; // ecx
  int v12; // ebx
  int v13; // r8d
  int v14; // esi
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // eax
  __int64 i; // rdi
  int v23; // [rsp+58h] [rbp+10h] BYREF

  *a4 = 0;
  v7 = a5;
  *a5 = -1;
  v9 = *(int **)(a1 + 72);
  if ( v9 )
    v10 = *v9;
  else
    v10 = 0;
  v11 = v10 - 1;
  v12 = a2 - v11 * (int)(float)((float)((float)a2 * 0.00390625) * (float)*(int *)(a1 + 132));
  v13 = a3 - v11 * (int)(float)((float)*(int *)(a1 + 136) * (float)((float)a3 * 0.00390625));
  if ( v12 <= v13 )
    v12 = v13;
  if ( a6 )
    *a6 = v12;
  v14 = sub_1802BBE38((unsigned int)v12, *(unsigned int *)(a1 + 96), *(_QWORD *)(a1 + 88));
  if ( v14 >= 0 )
  {
    v14 = sub_18030EAE8(a1, (unsigned int)*a4, &v23);
    if ( v14 >= 0 )
    {
      if ( (v17 = v23, *v7 = v23, *(_DWORD *)(a1 + 96) == 1) && v12 != v17 || v17 < v12 )
      {
        if ( v12 <= *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v16, v15) + 80) )
        {
          for ( i = 48LL; i < 96; i += 8LL )
          {
            v20 = *(_DWORD *)(i + Global_WindowsStorage_Untyped_rgshil(v19, v18));
            if ( v20 >= v12 )
              break;
          }
        }
        else
        {
          v20 = sub_1802BBD10((unsigned int)v12, v18);
          if ( *(_DWORD *)(a1 + 144) > v20 )
            v20 = *(_DWORD *)(a1 + 144);
        }
        *v7 = v20;
      }
    }
  }
  return (unsigned int)v14;
}
