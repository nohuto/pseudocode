/*
 * XREFs of ?_CheckFilters@CSuggestFilterWorker@@AAEJXZ @ 0x69B430B8
 * Callers:
 *     ?DoWork@CSuggestFilterWorker@@UAGJXZ @ 0x69B42730 (-DoWork@CSuggestFilterWorker@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?_ShouldContinue@CFrameWorkItem@@IAEHXZ @ 0x698BF015 (-_ShouldContinue@CFrameWorkItem@@IAEHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsEqualCondition@@YGHPAUICondition@@0PAUIPropertyKeyStore@@@Z @ 0x69A5EAC6 (-IsEqualCondition@@YGHPAUICondition@@0PAUIPropertyKeyStore@@@Z.c)
 *     ?_GetAppliedFilters@CSuggestFilterWorker@@AAEJPAPAUIFilterCondition@@@Z @ 0x69B4353D (-_GetAppliedFilters@CSuggestFilterWorker@@AAEJPAPAUIFilterCondition@@@Z.c)
 */

int __usercall CSuggestFilterWorker::_CheckFilters@<eax>(CSuggestFilterWorker *this@<ecx>, void *a2@<ebx>)
{
  CSuggestFilterWorker *v2; // esi
  int v3; // edi
  int *v4; // eax
  int v5; // ebx
  int v6; // eax
  int v7; // ecx
  struct ICondition *v10; // [esp+0h] [ebp-34h]
  struct IPropertyKeyStore *v11; // [esp+4h] [ebp-30h]
  void *v13; // [esp+Ch] [ebp-28h]
  int v14; // [esp+10h] [ebp-24h]
  int v15; // [esp+14h] [ebp-20h]
  void *v16; // [esp+18h] [ebp-1Ch] BYREF
  void *v17; // [esp+1Ch] [ebp-18h] BYREF
  PCWSTR psz1; // [esp+20h] [ebp-14h] BYREF
  PCWSTR psz2; // [esp+24h] [ebp-10h] BYREF
  struct IFilterCondition *v20; // [esp+28h] [ebp-Ch] BYREF
  void *v21; // [esp+2Ch] [ebp-8h] BYREF

  v2 = this;
  if ( !CFrameWorkItem::_ShouldContinue((CSuggestFilterWorker *)((char *)this + 4)) )
    return -2147467259;
  v3 = 0;
  if ( CSuggestFilterWorker::_GetAppliedFilters(v2, &v20) >= 0 )
  {
    v4 = (int *)*((_DWORD *)v2 + 27);
    v5 = 0;
    if ( v4 )
      v6 = *v4;
    else
      v6 = 0;
    v7 = 0;
    v14 = v6;
    v15 = 0;
    do
    {
      if ( v5 || v7 >= v6 )
        break;
      v13 = *(void **)(*(_DWORD *)(*((_DWORD *)v2 + 27) + 4) + 4 * v7);
      v3 = (*(int (__thiscall **)(_DWORD, void *, GUID *, void **))(*(_DWORD *)v13 + 36))(
             *(_DWORD *)(*(_DWORD *)v13 + 36),
             v13,
             &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
             &v21);
      if ( v3 >= 0 )
      {
        v3 = (*(int (__thiscall **)(_DWORD, struct IFilterCondition *, _DWORD, PCWSTR *))(*(_DWORD *)v20 + 32))(
               *(_DWORD *)(*(_DWORD *)v20 + 32),
               v20,
               0,
               &psz1);
        if ( v3 >= 0 )
        {
          v3 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, PCWSTR *))(*(_DWORD *)v21 + 32))(
                 *(_DWORD *)(*(_DWORD *)v21 + 32),
                 v21,
                 0,
                 &psz2);
          if ( v3 >= 0 )
          {
            v5 = StrCmpIW(psz1, psz2) == 0;
            CoTaskMemFree((LPVOID)psz2);
          }
          CoTaskMemFree((LPVOID)psz1);
          if ( v3 >= 0 && !v5 )
          {
            v3 = (*(int (__thiscall **)(_DWORD, struct IFilterCondition *, void **))(*(_DWORD *)v20 + 44))(
                   *(_DWORD *)(*(_DWORD *)v20 + 44),
                   v20,
                   &v16);
            if ( v3 >= 0 )
            {
              v3 = (*(int (__thiscall **)(_DWORD, void *, void **, void *))(*(_DWORD *)v21 + 44))(
                     *(_DWORD *)(*(_DWORD *)v21 + 44),
                     v21,
                     &v17,
                     a2);
              if ( v3 >= 0 )
              {
                v5 = IsEqualCondition((_DWORD **)v17, (_DWORD **)v16, 0, v10, v11);
                (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
              }
              a2 = v16;
              (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8));
            }
          }
        }
      }
      SafeRelease<IFolderFilter>((int *)&v21);
      if ( v3 >= 0 && v5 )
        (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v13 + 32))(*(_DWORD *)(*(_DWORD *)v13 + 32), v13, 2);
      v2 = this;
      v7 = v15 + 1;
      v6 = v14;
      ++v15;
    }
    while ( v3 >= 0 );
    (*(void (__thiscall **)(_DWORD, struct IFilterCondition *))(*(_DWORD *)v20 + 8))(
      *(_DWORD *)(*(_DWORD *)v20 + 8),
      v20);
  }
  return v3;
}
