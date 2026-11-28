/*
 * XREFs of ?_Initialize@CEnumUICommand@@AAEJPAUIUnknown@@PBUtagWVTASKITEM@@KPAPAU2@I@Z @ 0x69A8E14A
 * Callers:
 *     ?Create_IEnumUICommandWithArray@@YGJPAUIUnknown@@PBUtagWVTASKITEM@@IPAPAU1@IABU_GUID@@PAPAX@Z @ 0x69A8DBC2 (-Create_IEnumUICommandWithArray@@YGJPAUIUnknown@@PBUtagWVTASKITEM@@IPAPAU1@IABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 */

int __thiscall CEnumUICommand::_Initialize(
        CEnumUICommand *this,
        struct IUnknown *punk,
        const struct tagWVTASKITEM *p,
        unsigned int cItemGrow,
        struct IUnknown **a5,
        unsigned int a6)
{
  HDPA v7; // eax
  unsigned int v8; // ebx
  int v9; // edi
  const struct tagWVTASKITEM *v10; // ecx
  int inserted; // eax
  struct IUnknown *v12; // ecx
  unsigned int v14; // [esp+0h] [ebp-1Ch]
  void **v15; // [esp+4h] [ebp-18h]
  _DWORD *v17; // [esp+10h] [ebp-Ch]
  void *v18; // [esp+14h] [ebp-8h] BYREF
  int v19; // [esp+18h] [ebp-4h]

  IUnknown_Set((IUnknown **)this + 3, punk);
  v7 = DPA_Create(cItemGrow);
  *((_DWORD *)this + 4) = v7;
  if ( !v7 )
    return -2147024882;
  v8 = 0;
  v9 = 0;
  v19 = 0;
  if ( cItemGrow )
  {
    v10 = p;
    while ( v9 >= 0 )
    {
      inserted = DPA_InsertPtr(*((HDPA *)this + 4), 0x7FFFFFFF, v10);
      v10 = (const struct tagWVTASKITEM *)((char *)p + 48);
      p = (const struct tagWVTASKITEM *)((char *)p + 48);
      v9 = inserted != -1 ? 0 : -2147024882;
      if ( ++v19 >= cItemGrow )
      {
        if ( v9 < 0 )
          return v9;
        goto LABEL_7;
      }
    }
  }
  else
  {
LABEL_7:
    if ( a6 )
    {
      v17 = (_DWORD *)((char *)this + 20);
      *((_DWORD *)this + 5) = 0;
      v9 = ULongLongToULong(4LL * a6, (unsigned int *)&v18);
      v19 = v9;
      if ( v9 >= 0 )
      {
        v9 = CTLocalAllocPolicy::Alloc(64, v18, (_DWORD *)this + 5, v14, v15);
        v19 = v9;
        if ( v9 >= 0 )
        {
          do
          {
            v12 = a5[v8];
            if ( !v12 )
              break;
            *(_DWORD *)(*v17 + 4 * v8) = v12;
            (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(*v17 + 4 * v8) + 4))(
              *(_DWORD *)(**(_DWORD **)(*v17 + 4 * v8) + 4),
              *(_DWORD *)(*v17 + 4 * v8));
            ++v8;
          }
          while ( v8 < a6 );
          v9 = v19;
          *((_DWORD *)this + 6) = v8;
        }
      }
    }
  }
  return v9;
}
