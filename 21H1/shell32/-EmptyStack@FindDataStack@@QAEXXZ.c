/*
 * XREFs of ?EmptyStack@FindDataStack@@QAEXXZ @ 0x69CE9EE1
 * Callers:
 *     ?WalkDirectoryTree@Common@@YGJPBGIP6GJPAX0PBU_WIN32_FIND_DATAW@@@Z1P6GJ1PAGPAPAXPAU2@@ZP6GJ116@ZP6GJ11@Z@Z @ 0x69CEA851 (-WalkDirectoryTree@Common@@YGJPBGIP6GJPAX0PBU_WIN32_FIND_DATAW@@@Z1P6GJ1PAGPAPAXPAU2@@ZP6GJ116@Z.c)
 * Callees:
 *     _FindClose@4 @ 0x6997D20C (_FindClose@4.c)
 */

void __thiscall FindDataStack::EmptyStack(FindDataStack *this)
{
  _DWORD *v2; // edx
  void *v3; // esi
  void *v4; // ebx
  HANDLE ProcessHeap; // eax
  HANDLE v6; // eax
  _DWORD *v7; // [esp-4h] [ebp-10h]

  while ( 1 )
  {
    v2 = *(_DWORD **)this;
    if ( !*(_DWORD *)this )
      break;
    v3 = (void *)v2[1];
    v4 = (void *)v2[2];
    v7 = *(_DWORD **)this;
    *(_DWORD *)this = *v2;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v7);
    FindClose(v3);
    if ( v4 )
    {
      v6 = GetProcessHeap();
      HeapFree(v6, 0, v4);
    }
  }
}
