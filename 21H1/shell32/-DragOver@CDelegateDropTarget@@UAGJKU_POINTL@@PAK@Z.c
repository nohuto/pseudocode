/*
 * XREFs of ?DragOver@CDelegateDropTarget@@UAGJKU_POINTL@@PAK@Z @ 0x69CF72D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DADHelper_DragMove@@YGXPAUHWND__@@U_POINTL@@@Z @ 0x69CF71A9 (-DADHelper_DragMove@@YGXPAUHWND__@@U_POINTL@@@Z.c)
 *     ?_ReleaseCurrentDropTarget@CDelegateDropTarget@@AAEXXZ @ 0x69CF76B1 (-_ReleaseCurrentDropTarget@CDelegateDropTarget@@AAEXXZ.c)
 */

int __stdcall CDelegateDropTarget::DragOver(CDelegateDropTarget *this, unsigned int a2, tagPOINT a3, unsigned int *a4)
{
  int v4; // edi
  int v6; // eax
  unsigned int *v7; // edx
  void *v8; // ecx
  void (__thiscall *v9)(CDelegateDropTarget *, void *, GUID *, char *); // esi
  int v10; // ecx
  int v11; // edx
  unsigned int v12; // eax
  bool v13; // sf
  unsigned int v14; // ecx
  int v15; // ecx
  int v16; // eax
  unsigned int v17; // eax
  LONG x; // edi
  LONG y; // esi
  struct _POINTL v20; // [esp+20h] [ebp-34h]
  unsigned int v21; // [esp+34h] [ebp-20h] BYREF
  void *v22; // [esp+38h] [ebp-1Ch] BYREF
  struct _POINTL v23; // [esp+3Ch] [ebp-18h]
  int v24; // [esp+44h] [ebp-10h]
  unsigned int v25; // [esp+48h] [ebp-Ch] BYREF
  tagPOINT Point; // [esp+4Ch] [ebp-8h] BYREF

  v4 = 0;
  v24 = 0;
  v22 = 0;
  v25 = 0;
  if ( !*((_DWORD *)this + 2) )
    return -2147467259;
  v23.y = a3.x;
  Point = a3;
  v23.x = a3.y;
  ScreenToClient(*((HWND *)this + 5), &Point);
  v6 = (*(int (__thiscall **)(CDelegateDropTarget *, int, tagPOINT *, void **, unsigned int *))(*(_DWORD *)this + 32))(
         this,
         1,
         &Point,
         &v22,
         &v25);
  v7 = a4;
  if ( v6 < 0 || v22 == *((void **)this + 7) && (*((_BYTE *)this + 24) & 1) != 0 )
  {
    v12 = a2;
    if ( *((_DWORD *)this + 8) == a2 || (v15 = *((_DWORD *)this + 3)) == 0 )
    {
      v14 = *((_DWORD *)this + 9);
      v4 = 1;
      goto LABEL_15;
    }
    v21 = *a4;
    v16 = (*(int (__thiscall **)(_DWORD, int, unsigned int, LONG, LONG, unsigned int *))(*(_DWORD *)v15 + 16))(
            *(_DWORD *)(*(_DWORD *)v15 + 16),
            v15,
            a2,
            v23.y,
            v23.x,
            &v21);
    v14 = v21;
    v7 = a4;
    v24 = v16;
    v12 = a2;
  }
  else
  {
    *((_DWORD *)this + 6) |= 1u;
    CDelegateDropTarget::_ReleaseCurrentDropTarget(this);
    v8 = v22;
    v9 = *(void (__thiscall **)(CDelegateDropTarget *, void *, GUID *, char *))(*(_DWORD *)this + 36);
    *((_DWORD *)this + 7) = v22;
    v9(this, v8, &_GUID_00000122_0000_0000_c000_000000000046, (char *)this + 12);
    v10 = *((_DWORD *)this + 3);
    if ( !v10 )
    {
      v12 = a2;
      v4 = 0;
      v7 = a4;
      v14 = 0;
      goto LABEL_15;
    }
    v21 = *a4;
    v11 = (*(int (__thiscall **)(_DWORD, int, _DWORD, unsigned int, LONG, LONG, unsigned int *))(*(_DWORD *)v10 + 12))(
            *(_DWORD *)(*(_DWORD *)v10 + 12),
            v10,
            *((_DWORD *)this + 2),
            a2,
            v23.y,
            v23.x,
            &v21);
    v4 = 0;
    v12 = a2;
    v13 = v11 < 0;
    v24 = v11;
    v7 = a4;
    if ( v13 )
    {
      v14 = 0;
LABEL_15:
      v21 = v14;
      goto LABEL_16;
    }
    v14 = v21;
  }
LABEL_16:
  *((_DWORD *)this + 8) = v12;
  v17 = v25;
  *((_DWORD *)this + 9) = v14;
  if ( !v17 )
    v17 = v14;
  *v7 = v17;
  if ( !v4 || Point.x != *((_DWORD *)this + 10) || Point.y != *((_DWORD *)this + 11) )
  {
    x = v23.x;
    y = v23.y;
    v20.x = v23.x;
    DADHelper_DragMove(*((HWND *)this + 4), (HWND)v23.y, v20);
    *((_DWORD *)this + 10) = y;
    *((_DWORD *)this + 11) = x;
  }
  return v24;
}
