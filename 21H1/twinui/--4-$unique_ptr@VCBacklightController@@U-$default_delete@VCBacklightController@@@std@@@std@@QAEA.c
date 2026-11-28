/*
 * XREFs of ??4?$unique_ptr@VCBacklightController@@U?$default_delete@VCBacklightController@@@std@@@std@@QAEAAV01@$$QAV01@@Z @ 0x102A728D
 * Callers:
 *     ??0InputGlobalToolHandler@@QAE@XZ @ 0x100F0371 (--0InputGlobalToolHandler@@QAE@XZ.c)
 * Callees:
 *     <none>
 */

void **__thiscall std::unique_ptr<CBacklightController>::operator=(void **this, void **a2)
{
  void *v3; // edi

  if ( this != a2 )
  {
    v3 = *a2;
    *a2 = 0;
    if ( v3 != *this )
    {
      if ( *this )
        operator delete(*this);
      *this = v3;
    }
  }
  return this;
}
