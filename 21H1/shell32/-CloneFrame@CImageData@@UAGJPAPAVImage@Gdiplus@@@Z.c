/*
 * XREFs of ?CloneFrame@CImageData@@UAGJPAPAVImage@Gdiplus@@@Z @ 0x69AF6050
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CImageData::CloneFrame(CImageData *this, struct Image **a2)
{
  struct Image *v2; // eax
  int v3; // edi

  v2 = 0;
  *a2 = 0;
  v3 = *((_DWORD *)this + 17);
  if ( v3 || (v3 = *((_DWORD *)this + 16)) != 0 )
  {
    v2 = (struct Image *)(*(int (__thiscall **)(int))(*(_DWORD *)v3 + 4))(v3);
    *a2 = v2;
  }
  return v2 != 0 ? 0 : -2147467259;
}
