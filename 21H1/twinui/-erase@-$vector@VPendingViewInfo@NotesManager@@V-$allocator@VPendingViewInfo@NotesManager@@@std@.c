/*
 * XREFs of ?erase@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VPendingViewInfo@NotesManager@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VPendingViewInfo@NotesManager@@@std@@@std@@@2@@Z @ 0x102FBBF0
 * Callers:
 *     ?_HandleViewPendingWork@NotesManager@@AAEJAAUViewInfo@1@@Z @ 0x102F553D (-_HandleViewPendingWork@NotesManager@@AAEJAAUViewInfo@1@@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall std::vector<NotesManager::PendingViewInfo>::erase(_DWORD *this, _DWORD *a2, char *a3)
{
  char *v3; // edx
  char *v4; // eax
  char *v5; // ebx
  const void *v6; // esi
  void *v7; // edi
  _DWORD *result; // eax

  v3 = a3;
  v4 = (char *)this[1];
  v5 = a3 + 40;
  if ( a3 + 40 != v4 )
  {
    do
    {
      v6 = v5;
      v7 = v3;
      v5 += 40;
      v3 += 40;
      qmemcpy(v7, v6, 0x28u);
    }
    while ( v5 != v4 );
    v3 = a3;
    v4 = (char *)this[1];
  }
  this[1] = v4 - 40;
  result = a2;
  *a2 = v3;
  return result;
}
