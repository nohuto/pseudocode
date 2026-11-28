/*
 * XREFs of sub_1805126F0 @ 0x1805126F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180512A1C @ 0x180512A1C (sub_180512A1C.c)
 */

__int64 __fastcall sub_1805126F0(__int64 a1, unsigned int a2, _QWORD *a3, _DWORD *a4)
{
  _QWORD *v6; // r14
  int v8; // ebx
  __int64 v9; // rdi
  int *v10; // rcx
  int v11; // eax
  void *v12; // rax
  HRESULT v13; // eax

  v6 = a3;
  if ( a4 )
    *a4 = 0;
  memset(a3, 0, 8LL * a2);
  v8 = sub_180512A1C(a1);
  if ( v8 >= 0 )
  {
    v9 = 0LL;
    do
    {
      if ( a2 == (_DWORD)v9 )
        break;
      v10 = *(int **)(a1 + 16);
      v11 = v10 ? *v10 : 0;
      if ( *(_DWORD *)(a1 + 8) >= v11 )
        break;
      v12 = (void *)sub_180049680(v10, *(int *)(a1 + 8));
      v13 = QISearch(v12, &stru_1805B0870, &stru_18061F7A8, (void **)&v6[v9]);
      v8 = v13;
      if ( v13 >= 0 )
        v9 = (unsigned int)(v9 + 1);
      ++*(_DWORD *)(a1 + 8);
    }
    while ( v13 >= 0 );
    if ( !(_DWORD)v9 )
      v8 = 1;
    if ( v8 < 0 )
    {
      if ( (_DWORD)v9 )
      {
        do
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 16LL))(*v6);
          *v6++ = 0LL;
          --v9;
        }
        while ( v9 );
      }
      if ( a4 )
        *a4 = 0;
    }
    else if ( a4 )
    {
      *a4 = v9;
    }
  }
  return (unsigned int)v8;
}
