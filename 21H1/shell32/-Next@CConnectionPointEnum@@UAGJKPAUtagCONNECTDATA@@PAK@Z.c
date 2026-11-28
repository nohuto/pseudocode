/*
 * XREFs of ?Next@CConnectionPointEnum@@UAGJKPAUtagCONNECTDATA@@PAK@Z @ 0x6995E960
 * Callers:
 *     ?Skip@CConnectionPointEnum@@UAGJK@Z @ 0x69CBC600 (-Skip@CConnectionPointEnum@@UAGJK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

BOOL __stdcall CConnectionPointEnum::Next(
        CConnectionPointEnum *this,
        unsigned int a2,
        struct tagCONNECTDATA *a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  unsigned int v5; // edi
  CConnectionPointEnum *v6; // eax
  unsigned int v7; // esi
  unsigned int v8; // ecx
  int v9; // eax
  unsigned int v10; // edx
  IUnknown *v11; // ecx
  unsigned int v13; // [esp+8h] [ebp-8h]

  v4 = a2;
  v5 = 0;
  v13 = 0;
  if ( a2 )
  {
    v6 = this;
    v7 = *((_DWORD *)this + 3);
    v8 = v7;
    do
    {
      v9 = *((_DWORD *)v6 + 2);
      v10 = *(_DWORD *)(v9 + 12);
      if ( v7 < v10 )
      {
        do
        {
          if ( *(_DWORD *)(*(_DWORD *)(v9 + 4) + 8 * v7) )
            break;
          v8 = v7 + 1;
          *((_DWORD *)this + 3) = v7 + 1;
          v7 = v8;
          v10 = *(_DWORD *)(v9 + 12);
        }
        while ( v8 < v10 );
        v5 = v13;
        v4 = a2;
      }
      if ( v8 >= v10 )
        break;
      v11 = *(IUnknown **)(*(_DWORD *)(v9 + 4) + 8 * v8);
      a3->pUnk = v11;
      a3->dwCookie = *((_DWORD *)this + 3) + 1;
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v11->AddRef)(v11->AddRef, v11);
      v6 = this;
      ++a3;
      ++*((_DWORD *)this + 3);
      ++v5;
      v7 = *((_DWORD *)this + 3);
      v8 = v7;
      v13 = v5;
    }
    while ( v5 < v4 );
  }
  if ( a4 )
    *a4 = v5;
  return v5 < v4;
}
